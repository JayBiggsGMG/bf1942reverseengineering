/*
 * Program: BF1942_r.exe
 * Function: FUN_007058b0
 * Entry: 007058b0
 * Naming: address-based
 */


void FUN_007058b0(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x28;
    param_2 = param_2 + -0x28;
    FUN_007053d2(param_2);
  }
  *in_ECX = param_3;
  return;
}


