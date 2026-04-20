/*
 * Program: BF1942_r.exe
 * Function: FUN_007ace41
 * Entry: 007ace41
 * Naming: address-based
 */


undefined4 FUN_007ace41(void)

{
  return CONCAT31((int3)((uint)*(int *)(DAT_00d07898 + 0x38) >> 8),
                  *(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) == 4);
}


