/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad187
 * Entry: 00402810
 * Naming: address-based
 */


void thunk_FUN_004ad187(void)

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


