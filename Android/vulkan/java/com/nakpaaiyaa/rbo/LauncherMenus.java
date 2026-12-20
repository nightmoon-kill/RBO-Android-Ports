package com.nakpaaiyaa.rbo;

import android.app.Activity;
import android.os.Build;
import android.os.Environment;
import java.io.File;
import android.app.AlertDialog;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.view.View;
import android.view.ViewParent;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;

public final class LauncherMenus {
    private final Activity activity;
    private final LinearLayout root, main, options, patch, debugging;
    private final RendererSettings renderer;
    private LinearLayout current;
    private Button language, selectFolder, changeFolder;
    private Runnable refreshLauncher;
    private boolean choosing;

    private LauncherMenus(Activity activity, LinearLayout root) {
        this.activity = activity;
        this.root = root;
        main = panel();
        options = panel();
        patch = panel();
        debugging = panel();
        renderer = new RendererSettings(activity, options);
    }

    public static LauncherMenus install(Activity activity, LinearLayout root, Button play,
            Button controls, Button importGame, Button installThai, Button removeThai,
            Button widescreen, View debugRow, Runnable refreshLauncher) {
        LauncherMenus menus = new LauncherMenus(activity, root);
        menus.refreshLauncher = refreshLauncher;
        TextView version = new TextView(activity);
        version.setTextSize(13);
        try {
            String name = activity.getPackageManager().getPackageInfo(activity.getPackageName(), 0).versionName;
            version.setText("Version " + name);
        } catch (PackageManager.NameNotFoundException ignored) {
            version.setText("Version 2.0.1");
        }
        root.addView(version, root.indexOfChild(play));

        play.setText(AppLanguage.text("PLAY"));
        move(root, menus.main, play);
        Button lan = new Button(activity);
        lan.setText(AppLanguage.text("LAN multiplayer"));
        lan.setOnClickListener(view -> LanGame.menu(activity, play));
        menus.main.addView(lan);
        menus.addLink("OPTIONS", menus.options);
        menus.addLink("PATCH", menus.patch);
        menus.addLink("DEBUGGING", menus.debugging);

        controls.setText(AppLanguage.text("CONTROL SETTINGS"));
        move(root, menus.options, controls, 1);
        move(root, menus.main, importGame, 0);
        menus.selectFolder = importGame;
        importGame.setOnClickListener(view -> GameFolder.choose(activity));
        menus.changeFolder = new Button(activity);
        menus.changeFolder.setText(AppLanguage.text("Change Game Folder"));
        menus.changeFolder.setOnClickListener(view -> GameFolder.choose(activity));
        menus.options.addView(menus.changeFolder);
        menus.language = new Button(activity);
        menus.language.setAllCaps(false);
        menus.language.setOnClickListener(view -> menus.chooseLanguage());
        menus.options.addView(menus.language, 2);
        menus.refreshLanguage();

        installThai.setText(AppLanguage.text("Install Thai Language"));
        ViewParent creditRow = installThai.getParent().getParent();
        if (creditRow instanceof View && creditRow.getParent() == root) {
            move(root, menus.patch, (View) creditRow);
        }
        removeThai.setText(AppLanguage.text("Remove Thai Language"));
        move(root, menus.patch, removeThai);
        move(root, menus.patch, widescreen);
        move(root, menus.debugging, debugRow);
        AppLanguage.refreshTree(root);

        menus.show(menus.main);
        menus.refreshGameFolder(false);
        return menus;
    }

    private LinearLayout panel() {
        LinearLayout panel = new LinearLayout(activity);
        panel.setOrientation(LinearLayout.VERTICAL);
        root.addView(panel);
        return panel;
    }

    private void addLink(String title, LinearLayout target) {
        Button link = new Button(activity);
        link.setText(AppLanguage.text(title));
        link.setOnClickListener(view -> show(target));
        main.addView(link);
        Button back = new Button(activity);
        back.setText(AppLanguage.text("‹ " + title));
        back.setContentDescription(AppLanguage.text("Back to main menu"));
        back.setOnClickListener(view -> show(main));
        target.addView(back, 0);
    }

    private void show(LinearLayout selected) {
        current = selected;
        main.setVisibility(selected == main ? View.VISIBLE : View.GONE);
        options.setVisibility(selected == options ? View.VISIBLE : View.GONE);
        patch.setVisibility(selected == patch ? View.VISIBLE : View.GONE);
        debugging.setVisibility(selected == debugging ? View.VISIBLE : View.GONE);
        ViewParent parent = root.getParent();
        if (parent instanceof ScrollView) ((ScrollView) parent).scrollTo(0, 0);
    }

    public boolean goBack() {
        if (current == main) return false;
        show(main);
        return true;
    }

    private void refreshLanguage() {
        language.setText(AppLanguage.text("Language") + " · " + (AppLanguage.isThai() ? "THAI" : "ENG"));
    }

    private void chooseLanguage() {
        new AlertDialog.Builder(activity).setTitle(AppLanguage.text("Language"))
                .setSingleChoiceItems(new String[]{"ENG", "THAI"}, AppLanguage.isThai() ? 1 : 0,
                        (dialog, selected) -> {
                            AppLanguage.select(activity, selected == 1);
                            AppLanguage.refreshTree(root);
                            renderer.refresh();
                            refreshLanguage();
                            dialog.dismiss();
                        })
                .setNegativeButton(AppLanguage.text("Cancel"), null).show();
    }

    public boolean refreshGameFolder(boolean busy) {
        File folder = GameFolder.root(activity.getFilesDir());
        boolean ready = new File(folder, "RBO_Ex3.exe").isFile();
        selectFolder.setVisibility(ready ? View.GONE : View.VISIBLE);
        selectFolder.setEnabled(!busy && !choosing);
        changeFolder.setVisibility(ready ? View.VISIBLE : View.GONE);
        changeFolder.setEnabled(!busy && !choosing);
        return busy || choosing;
    }

    public boolean onActivityResult(int request, int result, Intent data) {
        if (request == GameFolder.SETTINGS) {
            if (Build.VERSION.SDK_INT >= 30 && Environment.isExternalStorageManager()) GameFolder.pick(activity);
            return true;
        }
        if (request == GameFolder.PICK) {
            if (result == Activity.RESULT_OK && data != null && data.getData() != null) {
                try {
                    File folder = GameFolder.validateSelection(activity, data.getData());
                    SaveMigration migration = new SaveMigration(activity);
                    if (migration.hasSaves()
                            && !activity.getPreferences(Activity.MODE_PRIVATE).getBoolean("save-migration-handled", false)) {
                        new AlertDialog.Builder(activity)
                                .setTitle(AppLanguage.text("Copy saves from the previous version?"))
                                .setMessage(AppLanguage.text("Existing saves in this folder will be kept. Only empty slots and missing files will be copied."))
                                .setNegativeButton(AppLanguage.text("Skip"), (dialog, which) -> select(folder, null))
                                .setPositiveButton(AppLanguage.text("Copy missing saves"), (dialog, which) -> select(folder, migration))
                                .show();
                    } else {
                        select(folder, null);
                    }
                } catch (Exception failure) {
                    GameFolder.showError(activity, failure);
                }
            }
            return true;
        }
        if (request != RendererSettings.PICK_DRIVER) return false;
        show(options);
        renderer.onPickerResult(result, data);
        return true;
    }

    private void select(File folder, SaveMigration migration) {
        choosing = true;
        refreshLauncher.run();
        android.app.ProgressDialog progress = new android.app.ProgressDialog(activity);
        progress.setMessage(AppLanguage.text("Preparing the selected game folder…"));
        progress.setCancelable(false);
        progress.show();
        new Thread(() -> {
            Exception error = null;
            boolean copied = false;
            try {
                if (migration != null) migration.copyMissing(folder);
                copied = true;
                GameFolder.remember(activity, folder);
            } catch (Exception failure) {
                error = failure;
            }
            Exception result = error;
            boolean savesCopied = copied;
            activity.runOnUiThread(() -> {
                if (activity.isDestroyed()) return;
                progress.dismiss();
                choosing = false;
                if (result == null) {
                    activity.getPreferences(Activity.MODE_PRIVATE).edit().putBoolean("save-migration-handled", true).apply();
                    if (migration != null) GameFolder.copyMessage(activity, true);
                    show(main);
                } else if (migration != null && !savesCopied) {
                    GameFolder.copyMessage(activity, false);
                } else {
                    GameFolder.showError(activity, result);
                }
                refreshLauncher.run();
            });
        }, "RBO game folder").start();
    }

    private static void move(LinearLayout from, LinearLayout to, View view) {
        move(from, to, view, to.getChildCount());
    }

    private static void move(LinearLayout from, LinearLayout to, View view, int index) {
        from.removeView(view);
        to.addView(view, index);
    }
}

