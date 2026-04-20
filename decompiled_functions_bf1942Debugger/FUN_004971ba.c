/*
 * Program: BF1942_r.exe
 * Function: FUN_004971ba
 * Entry: 004971ba
 * Naming: address-based
 */


undefined4 FUN_004971ba(void)

{
  if (((*(char *)(*(int *)(DAT_00d0a410 + 0x30) + 0x1c) == '\0') &&
      (*(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8) == 0)) &&
     (*(char *)(DAT_00d0a410 + 0x50) == '\0')) {
    return 0;
  }
  return 1;
}


