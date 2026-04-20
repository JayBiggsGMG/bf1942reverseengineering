/*
 * Program: BF1942_r.exe
 * Function: FUN_007019ae
 * Entry: 007019ae
 * Naming: address-based
 */


void FUN_007019ae(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x3c;
    param_2 = param_2 + -0x3c;
    FUN_007013e6(param_2);
  }
  *in_ECX = param_3;
  return;
}


