/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f00d
 * Entry: 0077f00d
 * Naming: address-based
 */


void FUN_0077f00d(float param_1)

{
  int in_ECX;
  
  if (param_1 < 1.0) {
    param_1 = 1.0;
  }
  if (10.0 < param_1) {
    param_1 = 10.0;
  }
  *(float *)(in_ECX + 0x824) = param_1;
  if (DAT_00c06104 != 0) {
    FUN_007ab7f3();
  }
  return;
}


