/*
 * Program: BF1942_r.exe
 * Function: FUN_0096fdaf
 * Entry: 0096fdaf
 * Naming: address-based
 */


void FUN_0096fdaf(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x1c));
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  return;
}


