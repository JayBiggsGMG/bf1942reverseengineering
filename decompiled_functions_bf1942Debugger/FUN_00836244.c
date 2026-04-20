/*
 * Program: BF1942_r.exe
 * Function: FUN_00836244
 * Entry: 00836244
 * Naming: address-based
 */


void FUN_00836244(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
    param_1[2] = in_ECX[2];
  }
  return;
}


