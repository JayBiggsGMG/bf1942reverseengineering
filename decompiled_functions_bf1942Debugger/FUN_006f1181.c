/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1181
 * Entry: 006f1181
 * Naming: address-based
 */


void FUN_006f1181(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_006f0e51(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


