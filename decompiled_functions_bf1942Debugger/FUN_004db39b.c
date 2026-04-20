/*
 * Program: BF1942_r.exe
 * Function: FUN_004db39b
 * Entry: 004db39b
 * Naming: address-based
 */


void FUN_004db39b(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x38;
    param_2 = param_2 + -0x38;
    FUN_004da89d(param_2);
  }
  *in_ECX = param_3;
  return;
}


