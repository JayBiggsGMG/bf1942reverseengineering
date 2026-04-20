/*
 * Program: BF1942_r.exe
 * Function: FUN_007493d5
 * Entry: 007493d5
 * Naming: address-based
 */


void FUN_007493d5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x44));
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return;
}


