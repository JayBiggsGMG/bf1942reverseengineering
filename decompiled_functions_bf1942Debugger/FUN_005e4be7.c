/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4be7
 * Entry: 005e4be7
 * Naming: address-based
 */


void FUN_005e4be7(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_005e48b6(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


