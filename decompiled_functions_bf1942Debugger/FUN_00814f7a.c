/*
 * Program: BF1942_r.exe
 * Function: FUN_00814f7a
 * Entry: 00814f7a
 * Naming: address-based
 */


void FUN_00814f7a(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00814019(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


