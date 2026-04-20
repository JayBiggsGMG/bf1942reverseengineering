/*
 * Program: BF1942_r.exe
 * Function: FUN_0084090e
 * Entry: 0084090e
 * Naming: address-based
 */


void FUN_0084090e(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0xc;
    param_2 = param_2 + -0xc;
    FUN_008407db(param_2);
  }
  *in_ECX = param_3;
  return;
}


