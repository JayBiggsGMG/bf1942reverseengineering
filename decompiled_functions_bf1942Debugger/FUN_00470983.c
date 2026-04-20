/*
 * Program: BF1942_r.exe
 * Function: FUN_00470983
 * Entry: 00470983
 * Naming: address-based
 */


int FUN_00470983(int param_1)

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


