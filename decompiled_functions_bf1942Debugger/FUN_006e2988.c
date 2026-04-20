/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2988
 * Entry: 006e2988
 * Naming: address-based
 */


void FUN_006e2988(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_006e258b(param_1);
    param_3 = param_3 + 0x30;
  }
  *in_ECX = param_3;
  return;
}


