/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0d48
 * Entry: 004f0d48
 * Naming: address-based
 */


void FUN_004f0d48(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *in_ECX = *param_1;
    in_ECX = in_ECX + 1;
  }
  return;
}


