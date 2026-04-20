/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b0b7
 * Entry: 0056b0b7
 * Naming: address-based
 */


void FUN_0056b0b7(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  *in_ECX = param_3;
  return;
}


