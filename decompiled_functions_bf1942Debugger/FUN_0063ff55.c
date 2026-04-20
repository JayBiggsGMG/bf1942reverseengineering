/*
 * Program: BF1942_r.exe
 * Function: FUN_0063ff55
 * Entry: 0063ff55
 * Naming: address-based
 */


void FUN_0063ff55(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x4c;
    param_2 = param_2 + -0x4c;
    FUN_0063fec1(param_2);
  }
  *in_ECX = param_3;
  return;
}


