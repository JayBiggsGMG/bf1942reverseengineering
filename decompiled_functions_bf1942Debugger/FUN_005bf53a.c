/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf53a
 * Entry: 005bf53a
 * Naming: address-based
 */


void FUN_005bf53a(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_005bf047(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


