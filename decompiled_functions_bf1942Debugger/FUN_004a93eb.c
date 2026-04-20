/*
 * Program: BF1942_r.exe
 * Function: FUN_004a93eb
 * Entry: 004a93eb
 * Naming: address-based
 */


void FUN_004a93eb(char param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0x29) = param_1;
  if ((param_1 == '\0') && (*(char *)(in_ECX + 0x2a) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(in_ECX + 0x28) = uVar1;
  return;
}


