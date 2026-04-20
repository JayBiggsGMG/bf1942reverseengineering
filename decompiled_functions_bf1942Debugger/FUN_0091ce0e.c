/*
 * Program: BF1942_r.exe
 * Function: FUN_0091ce0e
 * Entry: 0091ce0e
 * Naming: address-based
 */


void FUN_0091ce0e(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x10;
    param_2 = param_2 + -0x10;
    FUN_0091cd12(param_2);
  }
  *in_ECX = param_3;
  return;
}


