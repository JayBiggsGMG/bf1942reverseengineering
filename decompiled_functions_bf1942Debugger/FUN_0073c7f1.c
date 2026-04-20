/*
 * Program: BF1942_r.exe
 * Function: FUN_0073c7f1
 * Entry: 0073c7f1
 * Naming: address-based
 */


void FUN_0073c7f1(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  *in_ECX = param_3;
  return;
}


