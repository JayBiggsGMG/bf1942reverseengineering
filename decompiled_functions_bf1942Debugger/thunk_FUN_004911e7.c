/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004911e7
 * Entry: 00401bd6
 * Naming: address-based
 */


void thunk_FUN_004911e7(float param_1)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 4) != '\0') && (param_1 != 0.0)) &&
     (param_1 = param_1 + *(float *)(in_ECX + 0x44), *(float *)(in_ECX + 0x44) = param_1,
     *(float *)(in_ECX + 0x40) <= param_1)) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbd14,"Sound");
    }
    FUN_005ae0cd();
    FUN_005adf2b();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbd10,"SoundPatchManager");
    }
    FUN_0091348e(*(undefined4 *)(in_ECX + 0x44));
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbd10);
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00617943(&DAT_00bfbd0c,"SoundManager");
      }
    }
    FUN_0091187e(*(undefined4 *)(in_ECX + 0x44));
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbd0c);
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00617943(&DAT_00bfbd08,"ListenerBF_updateBuffers");
      }
    }
    FUN_005add4f();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbd08);
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00618534(DAT_00bfbd14);
      }
    }
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return;
}


