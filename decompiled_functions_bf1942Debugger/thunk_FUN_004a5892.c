/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a5892
 * Entry: 0040a835
 * Naming: address-based
 */


void thunk_FUN_004a5892(char param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xe4) != 0) {
    thunk_FUN_0049c715();
  }
  uVar1 = 0;
  if (param_1 != '\0') {
    uVar1 = thunk_FUN_004a5770();
  }
  *(undefined1 *)(in_ECX + 0xe3) = uVar1;
  return;
}


