/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00472dbc
 * Entry: 00405ff6
 * Naming: address-based
 */


void thunk_FUN_00472dbc(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x4d1) = param_1;
  FUN_00648bb4();
  return;
}


