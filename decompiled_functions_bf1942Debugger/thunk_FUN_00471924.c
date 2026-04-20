/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471924
 * Entry: 00401ab9
 * Naming: address-based
 */


void thunk_FUN_00471924(char param_1)

{
  int in_ECX;
  
  **(char **)(in_ECX + 0x2d8) = param_1;
  if (param_1 == '\0') {
    thunk_FUN_004716fc(*(undefined4 *)(*(int *)(in_ECX + 0x2d8) + 0xa0));
  }
  return;
}


