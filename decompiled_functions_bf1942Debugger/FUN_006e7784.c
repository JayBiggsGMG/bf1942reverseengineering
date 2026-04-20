/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7784
 * Entry: 006e7784
 * Naming: address-based
 */


void FUN_006e7784(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0xc));
  }
  return;
}


