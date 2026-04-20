/*
 * Program: BF1942_r.exe
 * Function: FUN_00718e5f
 * Entry: 00718e5f
 * Naming: address-based
 */


void FUN_00718e5f(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *in_ECX = *param_1;
    in_ECX = in_ECX + 1;
  }
  return;
}


