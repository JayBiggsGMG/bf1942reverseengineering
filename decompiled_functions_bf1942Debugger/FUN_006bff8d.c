/*
 * Program: BF1942_r.exe
 * Function: FUN_006bff8d
 * Entry: 006bff8d
 * Naming: address-based
 */


void FUN_006bff8d(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_006bff10(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


