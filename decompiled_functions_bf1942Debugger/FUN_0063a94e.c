/*
 * Program: BF1942_r.exe
 * Function: FUN_0063a94e
 * Entry: 0063a94e
 * Naming: address-based
 */


void FUN_0063a94e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0063a859(in_ECX,in_ECX);
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


