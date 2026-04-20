/*
 * Program: BF1942_r.exe
 * Function: FUN_007157e3
 * Entry: 007157e3
 * Naming: address-based
 */


undefined2 FUN_007157e3(float *param_1)

{
  float fVar1;
  int in_ECX;
  byte bVar2;
  
  bVar2 = 0.0 < *(float *)(in_ECX + 0x60) * *param_1 +
                *(float *)(in_ECX + 100) * param_1[1] + *(float *)(in_ECX + 0x68) * param_1[2] +
                *(float *)(in_ECX + 0x6c);
  if (0.0 < *(float *)(in_ECX + 0x70) * *param_1 +
            *(float *)(in_ECX + 0x74) * param_1[1] + *(float *)(in_ECX + 0x78) * param_1[2] +
            *(float *)(in_ECX + 0x7c)) {
    bVar2 = bVar2 | 2;
  }
  if (0.0 < *(float *)(in_ECX + 0x80) * *param_1 +
            *(float *)(in_ECX + 0x84) * param_1[1] + *(float *)(in_ECX + 0x88) * param_1[2] +
            *(float *)(in_ECX + 0x8c)) {
    bVar2 = bVar2 | 4;
  }
  if (0.0 < *(float *)(in_ECX + 0x90) * *param_1 +
            *(float *)(in_ECX + 0x94) * param_1[1] + *(float *)(in_ECX + 0x98) * param_1[2] +
            *(float *)(in_ECX + 0x9c)) {
    bVar2 = bVar2 | 8;
  }
  if (0.0 < *param_1 * *(float *)(in_ECX + 0xa0) +
            *(float *)(in_ECX + 0xa4) * param_1[1] + *(float *)(in_ECX + 0xa8) * param_1[2] +
            *(float *)(in_ECX + 0xac)) {
    bVar2 = bVar2 | 0x10;
  }
  fVar1 = *param_1 * *(float *)(in_ECX + 0xb0) +
          *(float *)(in_ECX + 0xb4) * param_1[1] + *(float *)(in_ECX + 0xb8) * param_1[2] +
          *(float *)(in_ECX + 0xbc);
  if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) {
    bVar2 = bVar2 | 0x20;
  }
  return CONCAT11(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8),bVar2);
}


