/*
 * Program: BF1942_r.exe
 * Function: FUN_0074db26
 * Entry: 0074db26
 * Naming: address-based
 */


void FUN_0074db26(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  *in_ECX = param_3;
  return;
}


