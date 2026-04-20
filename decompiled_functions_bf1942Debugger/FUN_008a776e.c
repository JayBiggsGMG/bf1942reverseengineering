/*
 * Program: BF1942_r.exe
 * Function: FUN_008a776e
 * Entry: 008a776e
 * Naming: address-based
 */


void FUN_008a776e(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  *in_ECX = &PTR_FUN_00bafb5c;
  if (0 < (int)in_ECX[1]) {
    do {
      thunk_FUN_00494f3a(*(undefined4 *)(in_ECX[2] + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  thunk_FUN_00494f3a(in_ECX[2]);
  FUN_007f8374();
  return;
}


