/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0bd2
 * Entry: 004f0bd2
 * Naming: address-based
 */


void FUN_004f0bd2(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *in_ECX;
  }
  return;
}


