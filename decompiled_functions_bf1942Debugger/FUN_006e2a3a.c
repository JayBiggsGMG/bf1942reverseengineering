/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2a3a
 * Entry: 006e2a3a
 * Naming: address-based
 */


void FUN_006e2a3a(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x20;
    param_2 = param_2 + -0x20;
    FUN_006e25bd(param_2);
  }
  *in_ECX = param_3;
  return;
}


