/*
 * Program: BF1942_r.exe
 * Function: FUN_00420320
 * Entry: 00420320
 * Naming: address-based
 */


void FUN_00420320(float param_1)

{
  int in_ECX;
  
  param_1 = *(float *)(in_ECX + 0x1cc) - param_1;
  *(float *)(in_ECX + 0x1cc) = param_1;
  if (param_1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x1cc) = 0;
  }
  return;
}


