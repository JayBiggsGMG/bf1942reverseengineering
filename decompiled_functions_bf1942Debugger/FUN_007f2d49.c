/*
 * Program: BF1942_r.exe
 * Function: FUN_007f2d49
 * Entry: 007f2d49
 * Naming: address-based
 */


void FUN_007f2d49(float param_1)

{
  int in_ECX;
  
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  *(float *)(in_ECX + 0xc) = param_1;
  return;
}


