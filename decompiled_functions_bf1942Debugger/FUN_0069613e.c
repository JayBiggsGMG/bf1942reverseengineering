/*
 * Program: BF1942_r.exe
 * Function: FUN_0069613e
 * Entry: 0069613e
 * Naming: address-based
 */


void FUN_0069613e(void)

{
  undefined4 in_ECX;
  
  DAT_00c6b1d1 = 0;
  if (*(char *)(DAT_00c6b25c + 1) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 1;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 1) = 1;
  }
  *(undefined4 *)(DAT_00c6b25c + 0x918) = in_ECX;
  FUN_00696102();
  return;
}


