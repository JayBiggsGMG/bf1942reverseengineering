/*
 * Program: BF1942_r.exe
 * Function: FUN_00830e48
 * Entry: 00830e48
 * Naming: address-based
 */


int FUN_00830e48(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    iVar1 = in_ECX + 0x20 + param_2 * 0xc;
  }
  else {
    iVar1 = in_ECX + 8 + param_2 * 0xc;
  }
  return iVar1;
}


