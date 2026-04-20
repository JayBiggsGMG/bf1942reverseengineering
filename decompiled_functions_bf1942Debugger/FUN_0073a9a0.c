/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a9a0
 * Entry: 0073a9a0
 * Naming: address-based
 */


int FUN_0073a9a0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; (param_1 != 0 && (param_2 != 0)); param_2 = param_2 >> 1) {
    param_1 = param_1 >> 1;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


