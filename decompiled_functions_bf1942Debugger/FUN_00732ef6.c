/*
 * Program: BF1942_r.exe
 * Function: FUN_00732ef6
 * Entry: 00732ef6
 * Naming: address-based
 */


void FUN_00732ef6(float param_1)

{
  int in_ECX;
  
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  *(float *)(in_ECX + 0x2c) = (1.0 - param_1) * 100.0;
  return;
}


