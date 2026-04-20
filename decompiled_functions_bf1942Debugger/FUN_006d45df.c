/*
 * Program: BF1942_r.exe
 * Function: FUN_006d45df
 * Entry: 006d45df
 * Naming: address-based
 */


void FUN_006d45df(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
  }
  return;
}


