/*
 * Program: BF1942_r.exe
 * Function: FUN_00720009
 * Entry: 00720009
 * Naming: address-based
 */


void FUN_00720009(float param_1)

{
  int in_ECX;
  
  if (param_1 <= 1.0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
  }
  else {
    param_1 = 1.0;
  }
  *(float *)(in_ECX + 0x19c) = param_1;
  return;
}


