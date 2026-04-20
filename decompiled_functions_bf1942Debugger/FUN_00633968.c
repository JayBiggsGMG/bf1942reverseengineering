/*
 * Program: BF1942_r.exe
 * Function: FUN_00633968
 * Entry: 00633968
 * Naming: address-based
 */


void FUN_00633968(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *in_ECX;
  }
  return;
}


