package com.nakpaaiyaa.rbo;

import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.util.Arrays;

public final class SoloControls {
    private static final String[] CONFIGS = {"KeyConfig.cdt", "KeyConfig.v2", "KeyConfig.v3", "KeyConfig.v4"};
    private static final int ACTION_COUNT = 9;
    private static final int ROW_SIZE = ACTION_COUNT * Integer.BYTES;
    private static final int PLAYER_SIZE = ROW_SIZE * 3;
    private static final int HEADER_SIZE = Integer.BYTES;
    private static final int CONFIG_SIZE = HEADER_SIZE + 3 * PLAYER_SIZE;

    public static void clearExtraPlayers(File game) throws IOException {
        File saves = LanFiles.saves(game);
        for (String name : CONFIGS) {
            Path config = LanFiles.child(saves, name).toPath();
            if (!Files.isRegularFile(config) || Files.size(config) != CONFIG_SIZE) continue;
            byte[] original = Files.readAllBytes(config);
            if (original.length != CONFIG_SIZE) continue;
            byte[] solo = original.clone();
            ByteBuffer data = ByteBuffer.wrap(solo).order(ByteOrder.LITTLE_ENDIAN);
            // Input type 1 is keyboard. Scan code zero leaves each action unassigned.
            for (int player = 1; player < 3; player++) {
                int offset = HEADER_SIZE + player * PLAYER_SIZE;
                for (int action = 0; action < ACTION_COUNT; action++) {
                    int field = offset + action * Integer.BYTES;
                    data.putInt(field, 1);
                    data.putInt(field + ROW_SIZE, 0);
                    data.putInt(field + 2 * ROW_SIZE, 0);
                }
            }
            if (Arrays.equals(original, solo)) continue;
            Path backup = config.resolveSibling(config.getFileName() + ".before-solo.bak");
            if (!Files.exists(backup)) Files.copy(config, backup);
            Path pending = Files.createTempFile(config.getParent(), ".rbo-controls-", ".tmp");
            try {
                Files.write(pending, solo);
                Files.move(pending, config, StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
            } finally {
                Files.deleteIfExists(pending);
            }
        }
    }
}

