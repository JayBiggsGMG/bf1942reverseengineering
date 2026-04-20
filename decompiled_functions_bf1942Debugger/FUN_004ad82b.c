/*
 * Program: BF1942_r.exe
 * Function: FUN_004ad82b
 * Entry: 004ad82b
 * Naming: address-based
 */


void FUN_004ad82b(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x154) = 1;
  thunk_FUN_004ad047(param_1);
  *(undefined1 *)(in_ECX + 0x154) = 0;
  return;
}


