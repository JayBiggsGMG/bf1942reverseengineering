/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a940f
 * Entry: 0040b258
 * Naming: address-based
 */


void thunk_FUN_004a940f(char param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0x2a) = param_1;
  if ((*(char *)(in_ECX + 0x29) == '\0') && (param_1 == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(in_ECX + 0x28) = uVar1;
  return;
}


