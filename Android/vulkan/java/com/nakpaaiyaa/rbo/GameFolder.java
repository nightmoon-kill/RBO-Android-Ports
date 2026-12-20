package com.nakpaaiyaa.rbo;

import android.Manifest;
import android.app.Activity;
import android.app.AlertDialog;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.os.storage.StorageManager;
import android.os.storage.StorageVolume;
import android.provider.DocumentsContract;
import android.provider.Settings;
import android.util.AtomicFile;
import android.widget.Toast;

import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;

public final class GameFolder {
    static final int PICK = 5071, SETTINGS = 5072, LEGACY_PERMISSION = 5073;
    private static final String PROVIDER = "com.android.externalstorage.documents";

    private static AtomicFile selection(File files) {
        return new AtomicFile(new File(files, "selected-game-folder"));
    }

    public static File root(File files) {
        try {
            String path = new String(selection(files).readFully(), StandardCharsets.UTF_8);
            File game = new File(path);
            if (game.isAbsolute() && game.isDirectory() && game.canWrite()
                    && new File(game, "RBO_Ex3.exe").canRead()
                    && new File(game, "DATA").isDirectory()
                    && new File(game, "DATA/SaveData").canWrite()
                    && new File(game, "SaveStates").canWrite()) return game;
        } catch (IOException ignored) {
            // The user has not selected a folder yet.
        }
        return new File(files, "no-game-folder-selected");
    }

    static void choose(Activity activity) {
        if (Build.VERSION.SDK_INT >= 30 && !Environment.isExternalStorageManager()) {
            new AlertDialog.Builder(activity).setTitle(AppLanguage.text("Storage access"))
                    .setMessage(AppLanguage.text("Allow all files access so RBO can open the selected game directly and write saves beside it."))
                    .setNegativeButton(android.R.string.cancel, null)
                    .setPositiveButton(AppLanguage.text("Open Settings"), (dialog, which) -> {
                        Intent intent = new Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION,
                                Uri.parse("package:" + activity.getPackageName()));
                        try {
                            activity.startActivityForResult(intent, SETTINGS);
                        } catch (android.content.ActivityNotFoundException missing) {
                            activity.startActivityForResult(
                                    new Intent(Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION), SETTINGS);
                        }
                    }).show();
            return;
        }
        if (Build.VERSION.SDK_INT < 30 && activity.checkSelfPermission(Manifest.permission.WRITE_EXTERNAL_STORAGE)
                != PackageManager.PERMISSION_GRANTED) {
            activity.requestPermissions(new String[]{Manifest.permission.WRITE_EXTERNAL_STORAGE}, LEGACY_PERMISSION);
            return;
        }
        pick(activity);
    }

    static void pick(Activity activity) {
        Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
        intent.addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION | Intent.FLAG_GRANT_WRITE_URI_PERMISSION);
        activity.startActivityForResult(intent, PICK);
    }

    static File validateSelection(Activity activity, Uri tree) throws IOException {
        File game = localPath(activity, tree);
        File exe = new File(game, "RBO_Ex3.exe");
        File data = new File(game, "DATA");
        if (!exe.isFile() || !data.isDirectory()) {
            throw new IOException("Select the folder containing RBO_Ex3.exe and DATA.");
        }
        try (RandomAccessFile input = new RandomAccessFile(exe, "r")) {
            if (input.length() < 256 || input.readUnsignedShort() != 0x4d5a)
                throw new IOException("RBO_Ex3.exe must be the 32-bit Windows game executable.");
            input.seek(0x3c);
            long header = Integer.toUnsignedLong(Integer.reverseBytes(input.readInt()));
            if (header < 64 || header > input.length() - 26)
                throw new IOException("RBO_Ex3.exe must be the 32-bit Windows game executable.");
            input.seek(header);
            if (input.readInt() != 0x50450000 || input.readUnsignedShort() != 0x4c01)
                throw new IOException("RBO_Ex3.exe must be the 32-bit Windows game executable.");
            input.seek(header + 24);
            if (input.readUnsignedShort() != 0x0b01)
                throw new IOException("RBO_Ex3.exe must be the 32-bit Windows game executable.");
        }
        Path base = game.toPath();
        for (File folder : new File[]{game, new File(data, "SaveData"), new File(game, "SaveStates")}) {
            if (!folder.getCanonicalFile().toPath().startsWith(base))
                throw new IOException("The game and save folders must be in the selected folder.");
            Files.createDirectories(folder.toPath());
            Files.delete(Files.createTempFile(folder.toPath(), ".rbo-write-check-", ".tmp"));
        }
        return game;
    }

    private static File localPath(Activity activity, Uri tree) throws IOException {
        if (!PROVIDER.equals(tree.getAuthority()) || !DocumentsContract.isTreeUri(tree))
            throw new IOException("Select a folder on internal storage or an SD card.");
        String id = DocumentsContract.getTreeDocumentId(tree);
        int separator = id.indexOf(':');
        if (separator < 1 || separator == id.length() - 1)
            throw new IOException("Select a game subfolder on internal storage or an SD card.");
        String volumeId = id.substring(0, separator);
        File volume = null;
        if ("primary".equals(volumeId)) {
            volume = Environment.getExternalStorageDirectory();
        } else {
            StorageManager storage = activity.getSystemService(StorageManager.class);
            for (StorageVolume candidate : storage.getStorageVolumes()) {
                if (!volumeId.equalsIgnoreCase(candidate.getUuid())) continue;
                volume = Build.VERSION.SDK_INT >= 30 ? candidate.getDirectory()
                        : new File("/storage", candidate.getUuid());
                break;
            }
        }
        if (volume == null) throw new IOException("The selected storage volume is unavailable.");
        File game = new File(volume, id.substring(separator + 1)).getCanonicalFile();
        File base = volume.getCanonicalFile();
        if (game.equals(base) || !game.toPath().startsWith(base.toPath()))
            throw new IOException("Select a game subfolder on internal storage or an SD card.");
        return game;
    }

    static void remember(Activity activity, File game) throws IOException {
        AtomicFile selected = selection(activity.getFilesDir());
        FileOutputStream out = selected.startWrite();
        try {
            out.write(game.getAbsolutePath().getBytes(StandardCharsets.UTF_8));
            selected.finishWrite(out);
        } catch (IOException failure) {
            selected.failWrite(out);
            throw failure;
        }
    }

    static void showError(Activity activity, Exception failure) {
        String detail = failure.getMessage();
        new AlertDialog.Builder(activity).setTitle(AppLanguage.text("Could not select game folder"))
                .setMessage(AppLanguage.text(detail == null ? "Check that the game folder is writable." : detail))
                .setPositiveButton(android.R.string.ok, null).show();
    }

    static void copyMessage(Activity activity, boolean success) {
        Toast.makeText(activity, AppLanguage.text(success ? "Copied missing saves. Existing saves were kept."
                : "Some saves could not be copied. The original saves were kept."), Toast.LENGTH_LONG).show();
    }
}

