/*
 * Program: BF1942_r.exe
 * Function: FUN_00484a3d
 * Entry: 00484a3d
 * Naming: address-based
 */


void FUN_00484a3d(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  thunk_FUN_004839bd(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


