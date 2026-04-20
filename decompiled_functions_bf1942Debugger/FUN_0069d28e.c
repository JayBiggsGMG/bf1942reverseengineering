/*
 * Program: BF1942_r.exe
 * Function: FUN_0069d28e
 * Entry: 0069d28e
 * Naming: address-based
 */


void FUN_0069d28e(undefined4 param_1)

{
  DAT_00c6b1f8 = 0;
  FUN_00697e24(param_1);
  if (*(char *)(DAT_00c6b25c + 0x28) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x28;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x28) = 1;
  }
  *(undefined4 *)(DAT_00c6b25c + 0x6d4) = param_1;
  return;
}


