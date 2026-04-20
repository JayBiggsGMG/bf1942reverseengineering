/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2585
 * Entry: 006d2585
 * Naming: address-based
 */


void FUN_006d2585(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_006d24a4(in_ECX,in_ECX);
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


