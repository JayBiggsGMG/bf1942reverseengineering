/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00426320
 * Entry: 0040439f
 * Naming: address-based
 */


void thunk_FUN_00426320(void)

{
  int in_ECX;
  undefined1 auStack_4 [4];
  
  thunk_FUN_004262b9(auStack_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


