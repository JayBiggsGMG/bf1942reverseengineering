/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004876a2
 * Entry: 00401ae6
 * Naming: address-based
 */


void thunk_FUN_004876a2(void)

{
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_00484ae6(auStack_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


