/*
 * Program: BF1942_r.exe
 * Function: FUN_00467619
 * Entry: 00467619
 * Naming: address-based
 */


undefined4 FUN_00467619(void)

{
  return CONCAT31((int3)((uint)*(int *)(DAT_00c1c248 + 0x2d8) >> 8),
                  *(int *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0xbc) != 0);
}


