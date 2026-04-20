/*
 * Program: BF1942_r.exe
 * Function: FUN_0065ab5e
 * Entry: 0065ab5e
 * Naming: address-based
 */


void FUN_0065ab5e(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    puVar1 = in_ECX + 3;
    in_ECX[2] = param_1[2];
    in_ECX = in_ECX + 4;
    *puVar1 = param_1[3];
  }
  return;
}


