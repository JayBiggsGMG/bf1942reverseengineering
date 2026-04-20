/*
 * Program: BF1942_r.exe
 * Function: FUN_00803698
 * Entry: 00803698
 * Naming: address-based
 */


void FUN_00803698(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x10;
    param_2 = param_2 + -0x10;
    FUN_00803415(param_2);
  }
  *in_ECX = param_3;
  return;
}


