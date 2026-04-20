/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4ed8
 * Entry: 007f4ed8
 * Naming: address-based
 */


void FUN_007f4ed8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_007f4e3a(in_ECX,in_ECX);
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


