/*
 * Program: BF1942_r.exe
 * Function: FUN_0074995d
 * Entry: 0074995d
 * Naming: address-based
 */


void FUN_0074995d(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x40));
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  return;
}


