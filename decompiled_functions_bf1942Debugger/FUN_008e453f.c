/*
 * Program: BF1942_r.exe
 * Function: FUN_008e453f
 * Entry: 008e453f
 * Naming: address-based
 */


void FUN_008e453f(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *in_ECX = *param_1;
    in_ECX = in_ECX + 1;
  }
  return;
}


