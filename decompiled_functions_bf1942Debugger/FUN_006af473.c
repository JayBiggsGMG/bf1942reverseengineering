/*
 * Program: BF1942_r.exe
 * Function: FUN_006af473
 * Entry: 006af473
 * Naming: address-based
 */


void FUN_006af473(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x38;
    param_2 = param_2 + -0x38;
    FUN_006aec8d(param_2);
  }
  *in_ECX = param_3;
  return;
}


