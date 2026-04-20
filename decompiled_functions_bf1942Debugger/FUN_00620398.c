/*
 * Program: BF1942_r.exe
 * Function: FUN_00620398
 * Entry: 00620398
 * Naming: address-based
 */


void FUN_00620398(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x14;
    param_2 = param_2 + -0x14;
    FUN_0062037b(param_2);
  }
  *in_ECX = param_3;
  return;
}


