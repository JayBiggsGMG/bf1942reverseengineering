/*
 * Program: BF1942_r.exe
 * Function: FUN_00633e6f
 * Entry: 00633e6f
 * Naming: address-based
 */


void FUN_00633e6f(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX = in_ECX + 2;
  }
  return;
}


