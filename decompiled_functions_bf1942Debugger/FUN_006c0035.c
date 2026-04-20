/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0035
 * Entry: 006c0035
 * Naming: address-based
 */


void FUN_006c0035(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_006bffb8(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


