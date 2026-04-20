/*
 * Program: BF1942_r.exe
 * Function: FUN_00733174
 * Entry: 00733174
 * Naming: address-based
 */


void FUN_00733174(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x11;
    param_2 = param_2 + -0x11;
    FUN_00730a51(param_2);
  }
  *in_ECX = param_3;
  return;
}


