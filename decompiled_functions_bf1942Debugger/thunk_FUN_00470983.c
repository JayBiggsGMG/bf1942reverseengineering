/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470983
 * Entry: 0040967e
 * Naming: address-based
 */


int thunk_FUN_00470983(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  iVar1 = param_1 + -1;
  if (1 < param_1 + -1) {
    iVar1 = 1;
  }
  return in_ECX + (iVar1 * 3 + 0x135) * 4;
}


