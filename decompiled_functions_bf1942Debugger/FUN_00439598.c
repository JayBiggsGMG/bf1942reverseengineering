/*
 * Program: BF1942_r.exe
 * Function: FUN_00439598
 * Entry: 00439598
 * Naming: address-based
 */


undefined4 FUN_00439598(void)

{
  return CONCAT31((int3)((uint)*(int *)(DAT_00c1c248 + 0x128) >> 8),
                  *(int *)(*(int *)(DAT_00c1c248 + 0x128) + 0x6e4) != 0);
}


