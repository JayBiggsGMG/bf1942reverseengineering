/*
 * Program: BF1942_r.exe
 * Function: FUN_006cc7d5
 * Entry: 006cc7d5
 * Naming: address-based
 */


void FUN_006cc7d5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


