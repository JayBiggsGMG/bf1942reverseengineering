/*
 * Program: BF1942_r.exe
 * Function: FUN_005f5091
 * Entry: 005f5091
 * Naming: address-based
 */


void FUN_005f5091(float param_1)

{
  float *in_ECX;
  int in_EDX;
  
  *in_ECX = ((float)in_EDX * *in_ECX + param_1) / (float)(in_EDX + 1);
  return;
}


