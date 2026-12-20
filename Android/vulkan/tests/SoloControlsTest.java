package com.nakpaaiyaa.rbo;

import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Arrays;

public final class SoloControlsTest {
    public static void main(String[] args) throws Exception {
        Path game=Files.createTempDirectory("rbo-solo-controls-");
        Path saves=Files.createDirectories(game.resolve("DATA/SaveData"));
        byte[] original=new byte[328];
        ByteBuffer input=ByteBuffer.wrap(original).order(ByteOrder.LITTLE_ENDIAN);
        for(int i=0;i<original.length;i+=4)input.putInt(i,0x123400+i);
        Path config=saves.resolve("KeyConfig.v4"),backup=saves.resolve("KeyConfig.v4.before-solo.bak");
        Files.write(config,original);
        SoloControls.clearExtraPlayers(game.toFile());
        byte[] solo=Files.readAllBytes(config);
        if(!Arrays.equals(Arrays.copyOf(original,112),Arrays.copyOf(solo,112)))throw new AssertionError("P1 changed");
        ByteBuffer actual=ByteBuffer.wrap(solo).order(ByteOrder.LITTLE_ENDIAN);
        for(int p=1;p<3;p++)for(int action=0;action<9;action++){
            int offset=4+p*108+action*4;
            if(actual.getInt(offset)!=1||actual.getInt(offset+36)!=0||actual.getInt(offset+72)!=0)
                throw new AssertionError("Extra player binding remains");
        }
        SoloControls.clearExtraPlayers(game.toFile());
        if(!Arrays.equals(Files.readAllBytes(backup),original))throw new AssertionError("Original backup changed");
        if(!Arrays.equals(Files.readAllBytes(config),solo))throw new AssertionError("Second pass changed controls");
        System.out.println("Solo controls: P1 preserved, P2/P3 cleared, original backup preserved across repeated starts.");
    }
}
