/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2a09
 * Entry: 006e2a09
 * Naming: address-based
 */


void FUN_006e2a09(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x30;
    param_2 = param_2 + -0x30;
    FUN_006e258b(param_2);
  }
  *in_ECX = param_3;
  return;
}


