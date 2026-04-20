/*
 * Program: BF1942_r.exe
 * Function: FUN_0071981d
 * Entry: 0071981d
 * Naming: address-based
 */


void FUN_0071981d(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x4c;
    param_2 = param_2 + -0x4c;
    FUN_0071979d(param_2);
  }
  *in_ECX = param_3;
  return;
}


