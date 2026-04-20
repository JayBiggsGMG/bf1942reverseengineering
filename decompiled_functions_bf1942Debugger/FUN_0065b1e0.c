/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b1e0
 * Entry: 0065b1e0
 * Naming: address-based
 */


void FUN_0065b1e0(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x50;
    param_2 = param_2 + -0x50;
    FUN_00631eb1(param_2);
  }
  *in_ECX = param_3;
  return;
}


