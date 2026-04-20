/*
 * Program: BF1942_r.exe
 * Function: FUN_0083487c
 * Entry: 0083487c
 * Naming: address-based
 */


void FUN_0083487c(void)

{
  int in_ECX;
  
  *(float *)(in_ECX + 500) = *(float *)(in_ECX + 500) * 0.8 + *(float *)(in_ECX + 0x1fc) * 0.2;
  *(float *)(in_ECX + 0x1fc) = 0.0;
  return;
}


