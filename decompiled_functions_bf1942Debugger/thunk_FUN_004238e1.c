/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004238e1
 * Entry: 00408e13
 * Naming: address-based
 */


void thunk_FUN_004238e1(void)

{
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_00423238(auStack_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


