/*
 * Program: BF1942_r.exe
 * Function: FUN_007a62ba
 * Entry: 007a62ba
 * Naming: address-based
 */


void FUN_007a62ba(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = param_2 - param_1; 1 < iVar1 / 0x1c; iVar1 = iVar1 + -0x1c) {
    FUN_007a61bd(param_1,param_2);
    param_2 = param_2 + -0x1c;
  }
  return;
}


