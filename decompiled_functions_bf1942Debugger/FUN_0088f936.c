/*
 * Program: BF1942_r.exe
 * Function: FUN_0088f936
 * Entry: 0088f936
 * Naming: address-based
 */


void FUN_0088f936(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (in_ECX != (undefined4 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


