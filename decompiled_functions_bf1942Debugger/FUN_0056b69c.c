/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b69c
 * Entry: 0056b69c
 * Naming: address-based
 */


void FUN_0056b69c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
  }
  return;
}


