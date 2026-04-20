/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f9a8
 * Entry: 0061f9a8
 * Naming: address-based
 */


void FUN_0061f9a8(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x10;
    param_2 = param_2 + -0x10;
    FUN_0061f6b8(param_2);
  }
  *in_ECX = param_3;
  return;
}


