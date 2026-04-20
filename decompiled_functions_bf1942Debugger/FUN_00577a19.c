/*
 * Program: BF1942_r.exe
 * Function: FUN_00577a19
 * Entry: 00577a19
 * Naming: address-based
 */


void FUN_00577a19(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0057729c(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


