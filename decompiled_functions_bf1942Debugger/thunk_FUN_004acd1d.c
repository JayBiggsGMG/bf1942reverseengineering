/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004acd1d
 * Entry: 00405d71
 * Naming: address-based
 */


void thunk_FUN_004acd1d(void)

{
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_004ac18a(auStack_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


