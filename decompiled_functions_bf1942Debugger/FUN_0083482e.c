/*
 * Program: BF1942_r.exe
 * Function: FUN_0083482e
 * Entry: 0083482e
 * Naming: address-based
 */


void FUN_0083482e(void)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x1f0) = *(float *)(in_ECX + 0x1f0) * 0.8 + *(float *)(in_ECX + 0x1f8) * 0.2;
  *(float *)(in_ECX + 0x1f8) = 0.0;
  return;
}


