/*
 * Program: BF1942_r.exe
 * Function: FUN_0069d2e4
 * Entry: 0069d2e4
 * Naming: address-based
 */


void FUN_0069d2e4(undefined4 param_1)

{
  DAT_00c6b1f9 = 0;
  FUN_00697f06(param_1);
  if (*(char *)(DAT_00c6b25c + 0x29) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x29;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x29) = 1;
  }
  *(undefined4 *)(DAT_00c6b25c + 0x6d8) = param_1;
  return;
}


