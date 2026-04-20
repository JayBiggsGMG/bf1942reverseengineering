/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0f5d
 * Entry: 005b0f5d
 * Naming: address-based
 */


void FUN_005b0f5d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    *param_3 = *param_2;
  }
  *in_ECX = param_3;
  return;
}


