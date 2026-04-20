/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f861
 * Entry: 0088f861
 * Naming: address-based
 */


void FUN_0088f861(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *in_ECX = *param_1;
    in_ECX = in_ECX + 1;
  }
  return;
}


