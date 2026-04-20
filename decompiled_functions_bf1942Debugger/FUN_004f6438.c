/*
 * Program: BF1942_r.exe
 * Function: FUN_004f6438
 * Entry: 004f6438
 * Naming: address-based
 */


void FUN_004f6438(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
    param_1[2] = in_ECX[2];
    param_1[3] = in_ECX[3];
  }
  return;
}


