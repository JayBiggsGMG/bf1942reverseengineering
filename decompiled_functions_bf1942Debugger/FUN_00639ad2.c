/*
 * Program: BF1942_r.exe
 * Function: FUN_00639ad2
 * Entry: 00639ad2
 * Naming: address-based
 */


void FUN_00639ad2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00639620(in_ECX,in_ECX);
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


