/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7f7c
 * Entry: 008e7f7c
 * Naming: address-based
 */


void FUN_008e7f7c(void)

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


