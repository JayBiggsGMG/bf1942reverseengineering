/*
 * Program: BF1942_r.exe
 * Function: FUN_0051da46
 * Entry: 0051da46
 * Naming: address-based
 */


void FUN_0051da46(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x10));
  }
  FUN_0051d827();
  return;
}


