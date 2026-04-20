/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042cf41
 * Entry: 0040758b
 * Naming: address-based
 */


void thunk_FUN_0042cf41(void)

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


