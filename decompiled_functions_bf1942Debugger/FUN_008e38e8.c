/*
 * Program: BF1942_r.exe
 * Function: FUN_008e38e8
 * Entry: 008e38e8
 * Naming: address-based
 */


void FUN_008e38e8(float param_1,float param_2,float param_3)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x1c) = param_1 + *(float *)(in_ECX + 0x1c);
  *(float *)(in_ECX + 0x20) = param_2 + *(float *)(in_ECX + 0x20);
  *(float *)(in_ECX + 0x24) = param_3 + *(float *)(in_ECX + 0x24);
  *(float *)(in_ECX + 0x38) = param_1 + *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x3c) = param_2 + *(float *)(in_ECX + 0x3c);
  *(float *)(in_ECX + 0x40) = param_3 + *(float *)(in_ECX + 0x40);
  *(float *)(in_ECX + 0x54) = param_1 + *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x58) = param_2 + *(float *)(in_ECX + 0x58);
  *(float *)(in_ECX + 0x5c) = param_3 + *(float *)(in_ECX + 0x5c);
  *(float *)(in_ECX + 0x70) = param_1 + *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = param_2 + *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x78) = param_3 + *(float *)(in_ECX + 0x78);
  return;
}


