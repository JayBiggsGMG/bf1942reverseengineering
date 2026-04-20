/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2123
 * Entry: 006d2123
 * Naming: address-based
 */


void FUN_006d2123(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x1c;
    param_2 = param_2 + -0x1c;
    FUN_006d20da(param_2);
  }
  *in_ECX = param_3;
  return;
}


