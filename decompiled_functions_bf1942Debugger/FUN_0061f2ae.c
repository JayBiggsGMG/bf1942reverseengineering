/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f2ae
 * Entry: 0061f2ae
 * Naming: address-based
 */


void FUN_0061f2ae(void)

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


