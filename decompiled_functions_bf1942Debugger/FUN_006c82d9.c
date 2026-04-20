/*
 * Program: BF1942_r.exe
 * Function: FUN_006c82d9
 * Entry: 006c82d9
 * Naming: address-based
 */


void FUN_006c82d9(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x28;
    param_2 = param_2 + -0x28;
    FUN_006c7872(param_2);
  }
  *in_ECX = param_3;
  return;
}


