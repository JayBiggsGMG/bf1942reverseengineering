/*
 * Program: BF1942_r.exe
 * Function: FUN_00482210
 * Entry: 00482210
 * Naming: address-based
 */


void FUN_00482210(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  thunk_FUN_00480a0d(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


