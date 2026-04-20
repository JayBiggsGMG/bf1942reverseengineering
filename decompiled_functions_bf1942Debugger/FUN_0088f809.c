/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f809
 * Entry: 0088f809
 * Naming: address-based
 */


void FUN_0088f809(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x14;
    param_2 = param_2 + -0x14;
    FUN_0088ea36(param_2);
  }
  *in_ECX = param_3;
  return;
}


