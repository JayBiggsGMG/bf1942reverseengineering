/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1188
 * Entry: 004080c1
 * Naming: address-based
 */


void thunk_FUN_004b1188(void)

{
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_004ad9d4(auStack_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


