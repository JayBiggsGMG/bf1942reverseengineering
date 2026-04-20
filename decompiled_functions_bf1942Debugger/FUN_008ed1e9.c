/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed1e9
 * Entry: 008ed1e9
 * Naming: address-based
 */


void FUN_008ed1e9(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
  }
  return;
}


