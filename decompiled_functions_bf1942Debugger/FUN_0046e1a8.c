/*
 * Program: BF1942_r.exe
 * Function: FUN_0046e1a8
 * Entry: 0046e1a8
 * Naming: address-based
 */


undefined4 FUN_0046e1a8(float *param_1)

{
  undefined4 uVar1;
  float *in_ECX;
  
  if (((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


