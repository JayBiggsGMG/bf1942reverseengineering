/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c7ca
 * Entry: 0068c7ca
 * Naming: address-based
 */


ushort FUN_0068c7ca(float *param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  ushort uVar2;
  
  fVar1 = *(float *)(in_ECX + 0x60) * *param_1 +
          *(float *)(in_ECX + 100) * param_1[1] + *(float *)(in_ECX + 0x68) * param_1[2] +
          *(float *)(in_ECX + 0x6c);
  uVar2 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
          (ushort)(fVar1 == param_2) << 0xe;
  if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
    fVar1 = *(float *)(in_ECX + 0x70) * *param_1 +
            *(float *)(in_ECX + 0x74) * param_1[1] + *(float *)(in_ECX + 0x78) * param_1[2] +
            *(float *)(in_ECX + 0x7c);
    uVar2 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
            (ushort)(fVar1 == param_2) << 0xe;
    if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
      fVar1 = *(float *)(in_ECX + 0x80) * *param_1 +
              *(float *)(in_ECX + 0x84) * param_1[1] + *(float *)(in_ECX + 0x88) * param_1[2] +
              *(float *)(in_ECX + 0x8c);
      uVar2 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
              (ushort)(fVar1 == param_2) << 0xe;
      if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
        fVar1 = *(float *)(in_ECX + 0x90) * *param_1 +
                *(float *)(in_ECX + 0x94) * param_1[1] + *(float *)(in_ECX + 0x98) * param_1[2] +
                *(float *)(in_ECX + 0x9c);
        uVar2 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                (ushort)(fVar1 == param_2) << 0xe;
        if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
          fVar1 = *param_1 * *(float *)(in_ECX + 0xa0) +
                  *(float *)(in_ECX + 0xa4) * param_1[1] + *(float *)(in_ECX + 0xa8) * param_1[2] +
                  *(float *)(in_ECX + 0xac);
          uVar2 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                  (ushort)(fVar1 == param_2) << 0xe;
          if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
            fVar1 = *param_1 * *(float *)(in_ECX + 0xb0) +
                    *(float *)(in_ECX + 0xb4) * param_1[1] + *(float *)(in_ECX + 0xb8) * param_1[2]
                    + *(float *)(in_ECX + 0xbc);
            uVar2 = (ushort)(fVar1 < param_2) << 8 | (ushort)(NAN(fVar1) || NAN(param_2)) << 10 |
                    (ushort)(fVar1 == param_2) << 0xe;
            if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
              uVar2 = CONCAT11((char)(uVar2 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar2;
}


