/*
 * Program: BF1942_r.exe
 * Function: FUN_0057cc72
 * Entry: 0057cc72
 * Naming: address-based
 */


void FUN_0057cc72(float param_1)

{
  int in_ECX;
  
  if ((0.0 <= param_1) && (!NAN(param_1) && param_1 < 1.0 != (param_1 == 1.0))) {
    *(float *)(in_ECX + 0x1f0) = param_1;
  }
  return;
}


