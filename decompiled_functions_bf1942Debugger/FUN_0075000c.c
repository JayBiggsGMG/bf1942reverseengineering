/*
 * Program: BF1942_r.exe
 * Function: FUN_0075000c
 * Entry: 0075000c
 * Naming: address-based
 */


void FUN_0075000c(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x20;
    param_2 = param_2 + -0x20;
    FUN_0074fea9(param_2);
  }
  *in_ECX = param_3;
  return;
}


