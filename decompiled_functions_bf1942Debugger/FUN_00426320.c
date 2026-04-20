/*
 * Program: BF1942_r.exe
 * Function: FUN_00426320
 * Entry: 00426320
 * Naming: address-based
 */


void FUN_00426320(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  thunk_FUN_004262b9(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


