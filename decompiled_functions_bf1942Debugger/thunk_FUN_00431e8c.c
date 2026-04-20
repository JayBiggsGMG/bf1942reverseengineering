/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431e8c
 * Entry: 00409a89
 * Naming: address-based
 */


void thunk_FUN_00431e8c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_00431bba();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


