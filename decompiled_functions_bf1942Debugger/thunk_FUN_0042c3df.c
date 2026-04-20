/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042c3df
 * Entry: 0040466f
 * Naming: address-based
 */


void thunk_FUN_0042c3df(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_0042a3bb();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


