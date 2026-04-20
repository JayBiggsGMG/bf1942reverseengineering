/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0f39
 * Entry: 005b0f39
 * Naming: address-based
 */


void FUN_005b0f39(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  *in_ECX = param_3;
  return;
}


