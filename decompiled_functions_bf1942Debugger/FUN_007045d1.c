/*
 * Program: BF1942_r.exe
 * Function: FUN_007045d1
 * Entry: 007045d1
 * Naming: address-based
 */


void FUN_007045d1(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00704513(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


