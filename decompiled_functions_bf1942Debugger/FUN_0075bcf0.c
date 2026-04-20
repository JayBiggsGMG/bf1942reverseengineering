/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bcf0
 * Entry: 0075bcf0
 * Naming: address-based
 */


void FUN_0075bcf0(void)

{
  float fVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = 0;
  fVar1 = DAT_00c4d078 * 0.075;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(float *)(in_ECX + 0x54) = fVar1 * *(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x58) = fVar1 * *(float *)(in_ECX + 0x60) + *(float *)(in_ECX + 0x58);
  *(float *)(in_ECX + 100) = fVar1 * *(float *)(in_ECX + 0x6c) + *(float *)(in_ECX + 100);
  *(float *)(in_ECX + 0x68) = fVar1 * *(float *)(in_ECX + 0x70) + *(float *)(in_ECX + 0x68);
  *(float *)(in_ECX + 0x74) = fVar1 * *(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x78) = fVar1 * *(float *)(in_ECX + 0x80) + *(float *)(in_ECX + 0x78);
  return;
}


