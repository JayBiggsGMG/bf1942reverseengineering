/*
 * Program: BF1942_r.exe
 * Function: FUN_00718593
 * Entry: 00718593
 * Naming: address-based
 */


uint FUN_00718593(float param_1,float param_2)

{
  float *in_ECX;
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 <= in_ECX[3]) {
    if (param_2 < in_ECX[2]) {
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 1;
  }
  if (param_1 <= in_ECX[1]) {
    if (param_1 < *in_ECX) {
      uVar1 = uVar1 | 2;
    }
  }
  else {
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}


