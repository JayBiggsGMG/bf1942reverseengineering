/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004acc78
 * Entry: 00404a02
 * Naming: address-based
 */


void thunk_FUN_004acc78(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_004ab9d7();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


