/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d6b2
 * Entry: 0076d6b2
 * Naming: address-based
 */


void FUN_0076d6b2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


