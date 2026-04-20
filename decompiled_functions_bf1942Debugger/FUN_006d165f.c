/*
 * Program: BF1942_r.exe
 * Function: FUN_006d165f
 * Entry: 006d165f
 * Naming: address-based
 */


void FUN_006d165f(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *in_ECX = *param_1;
    in_ECX = in_ECX + 1;
  }
  return;
}


