/*
 * Program: BF1942_r.exe
 * Function: FUN_006465be
 * Entry: 006465be
 * Naming: address-based
 */


void FUN_006465be(float param_1)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x58) = param_1 * *(float *)(in_ECX + 0x78) + *(float *)(in_ECX + 0x58);
  *(float *)(in_ECX + 0x5c) = param_1 * *(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x5c);
  *(float *)(in_ECX + 0x60) = param_1 * *(float *)(in_ECX + 0x80) + *(float *)(in_ECX + 0x60);
  return;
}


