/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d6da
 * Entry: 0076d6da
 * Naming: address-based
 */


void FUN_0076d6da(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 4));
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0xc));
  }
  return;
}


