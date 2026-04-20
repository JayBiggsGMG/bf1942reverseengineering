/*
 * Program: BF1942_r.exe
 * Function: FUN_00636e8d
 * Entry: 00636e8d
 * Naming: address-based
 */


void FUN_00636e8d(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x98;
    param_2 = param_2 + -0x98;
    FUN_00636de3(param_2);
  }
  *in_ECX = param_3;
  return;
}


