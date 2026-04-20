/*
 * Program: BF1942_r.exe
 * Function: FUN_00766f50
 * Entry: 00766f50
 * Naming: address-based
 */


void FUN_00766f50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}


