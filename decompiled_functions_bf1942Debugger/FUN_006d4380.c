/*
 * Program: BF1942_r.exe
 * Function: FUN_006d4380
 * Entry: 006d4380
 * Naming: address-based
 */


void FUN_006d4380(undefined4 *param_1,undefined4 *param_2)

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


