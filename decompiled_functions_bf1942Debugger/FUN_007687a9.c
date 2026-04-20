/*
 * Program: BF1942_r.exe
 * Function: FUN_007687a9
 * Entry: 007687a9
 * Naming: address-based
 */


void FUN_007687a9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    thunk_FUN_00494f3a(*(int *)(in_ECX + 0x54));
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  return;
}


