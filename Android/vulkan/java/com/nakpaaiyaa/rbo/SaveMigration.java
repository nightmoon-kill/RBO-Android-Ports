package com.nakpaaiyaa.rbo;

import android.app.Activity;
import android.content.Context;

import java.io.File;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;

final class SaveMigration {
    private final File oldProgress;
    private final File oldStates;

    SaveMigration(Activity activity) {
        File current = new File(activity.getFilesDir(), "game/DATA/SaveData");
        oldProgress = current.isDirectory() ? current : new File(activity.getFilesDir(), "previous-game/DATA/SaveData");
        oldStates = activity.getDir("save_states", Context.MODE_PRIVATE);
    }

    boolean hasSaves() {
        File[] files = oldProgress.listFiles();
        if (files != null && files.length > 0) return true;
        for (int slot = 1; slot <= SaveStateMenu.SLOT_COUNT; slot++) {
            if (slot(oldStates, slot).isFile()) return true;
        }
        return false;
    }

    void copyMissing(File game) throws IOException {
        File progress = new File(game, "DATA/SaveData");
        File states = new File(game, "SaveStates");
        File[] files = oldProgress.listFiles();
        if (files != null) {
            for (File file : files) {
                if (Files.isRegularFile(file.toPath(), LinkOption.NOFOLLOW_LINKS)) copyMissing(file, new File(progress, file.getName()));
            }
        }
        for (int number = 1; number <= SaveStateMenu.SLOT_COUNT; number++) {
            File source = slot(oldStates, number);
            if (!source.isFile() || slot(states, number).exists()) continue;
            File preview = SaveStateMenu.legacyPreviewFile(source);
            if (preview.isFile()) {
                copyMissing(preview, SaveStateMenu.portablePreviewFile(source, states));
            }
            copyMissing(source, slot(states, number));
        }
    }

    private static File slot(File folder, int number) {
        return new File(folder, "slot-" + number + ".state");
    }

    private static void copyMissing(File source, File target) throws IOException {
        String targetName = target.getName();
        File[] existing = target.getParentFile().listFiles((dir, name) -> name.equalsIgnoreCase(targetName));
        if (target.exists() || (existing != null && existing.length > 0)) return;
        Path pending = Files.createTempFile(target.getParentFile().toPath(), ".rbo-save-", ".tmp");
        try {
            Files.copy(source.toPath(), pending, StandardCopyOption.REPLACE_EXISTING);
            Files.move(pending, target.toPath());
        } finally {
            Files.deleteIfExists(pending);
        }
    }
}

