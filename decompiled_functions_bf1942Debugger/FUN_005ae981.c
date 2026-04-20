/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae981
 * Entry: 005ae981
 * Naming: address-based
 */


void FUN_005ae981(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  while (param_1 != param_2) {
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_3 = param_3 + -2;
    param_2 = param_2 + -2;
  }
  *in_ECX = param_3;
  return;
}


