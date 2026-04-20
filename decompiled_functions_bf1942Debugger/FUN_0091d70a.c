/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d70a
 * Entry: 0091d70a
 * Naming: address-based
 */


void FUN_0091d70a(float param_1)

{
  int in_ECX;
  float *pfVar1;
  
  pfVar1 = (float *)(in_ECX + 0x88);
  *(float *)(in_ECX + 0x84) = param_1 + *(float *)(in_ECX + 0x84);
  if (0.0 <= *pfVar1) {
    *pfVar1 = param_1 + *pfVar1;
  }
  return;
}


