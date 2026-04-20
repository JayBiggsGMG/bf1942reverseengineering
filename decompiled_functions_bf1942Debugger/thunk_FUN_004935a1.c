/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004935a1
 * Entry: 004084bd
 * Naming: address-based
 */


void thunk_FUN_004935a1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_00493460();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


