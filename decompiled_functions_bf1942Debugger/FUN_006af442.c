/*
 * Program: BF1942_r.exe
 * Function: FUN_006af442
 * Entry: 006af442
 * Naming: address-based
 */


void FUN_006af442(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x20;
    param_2 = param_2 + -0x20;
    FUN_006aec6f(param_2);
  }
  *in_ECX = param_3;
  return;
}


