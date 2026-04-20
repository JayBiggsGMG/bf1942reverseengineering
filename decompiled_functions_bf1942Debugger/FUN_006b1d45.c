/*
 * Program: BF1942_r.exe
 * Function: FUN_006b1d45
 * Entry: 006b1d45
 * Naming: address-based
 */


void FUN_006b1d45(void)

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


