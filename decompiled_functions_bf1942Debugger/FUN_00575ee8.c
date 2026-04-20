/*
 * Program: BF1942_r.exe
 * Function: FUN_00575ee8
 * Entry: 00575ee8
 * Naming: address-based
 */


ushort FUN_00575ee8(float param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float *in_EDX;
  ushort uVar7;
  
  fVar1 = *(float *)(in_ECX + 0xa0) * *in_EDX +
          *(float *)(in_ECX + 0xa4) * in_EDX[1] + *(float *)(in_ECX + 0xa8) * in_EDX[2] +
          *(float *)(in_ECX + 0xac);
  uVar7 = (ushort)(fVar1 < param_1) << 8 | (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
          (ushort)(fVar1 == param_1) << 0xe;
  if (fVar1 < param_1 || (fVar1 == param_1) != 0) {
    fVar6 = *(float *)(in_ECX + 0xb0) * *in_EDX +
            *(float *)(in_ECX + 0xb4) * in_EDX[1] + *(float *)(in_ECX + 0xb8) * in_EDX[2] +
            *(float *)(in_ECX + 0xbc);
    uVar7 = (ushort)(fVar6 < param_1) << 8 | (ushort)(NAN(fVar6) || NAN(param_1)) << 10 |
            (ushort)(fVar6 == param_1) << 0xe;
    if (fVar6 < param_1 || (fVar6 == param_1) != 0) {
      fVar5 = *(float *)(in_ECX + 0x60) * *in_EDX +
              *(float *)(in_ECX + 100) * in_EDX[1] + *(float *)(in_ECX + 0x68) * in_EDX[2] +
              *(float *)(in_ECX + 0x6c);
      uVar7 = (ushort)(fVar5 < param_1) << 8 | (ushort)(NAN(fVar5) || NAN(param_1)) << 10 |
              (ushort)(fVar5 == param_1) << 0xe;
      if (fVar5 < param_1 || (fVar5 == param_1) != 0) {
        fVar4 = *in_EDX * *(float *)(in_ECX + 0x70) +
                *(float *)(in_ECX + 0x74) * in_EDX[1] + *(float *)(in_ECX + 0x78) * in_EDX[2] +
                *(float *)(in_ECX + 0x7c);
        uVar7 = (ushort)(fVar4 < param_1) << 8 | (ushort)(NAN(fVar4) || NAN(param_1)) << 10 |
                (ushort)(fVar4 == param_1) << 0xe;
        if (fVar4 < param_1 || (fVar4 == param_1) != 0) {
          fVar3 = *in_EDX * *(float *)(in_ECX + 0x80) +
                  *(float *)(in_ECX + 0x84) * in_EDX[1] + *(float *)(in_ECX + 0x88) * in_EDX[2] +
                  *(float *)(in_ECX + 0x8c);
          uVar7 = (ushort)(fVar3 < param_1) << 8 | (ushort)(NAN(fVar3) || NAN(param_1)) << 10 |
                  (ushort)(fVar3 == param_1) << 0xe;
          if (fVar3 < param_1 || (fVar3 == param_1) != 0) {
            fVar2 = *in_EDX * *(float *)(in_ECX + 0x90) +
                    *(float *)(in_ECX + 0x94) * in_EDX[1] + *(float *)(in_ECX + 0x98) * in_EDX[2] +
                    *(float *)(in_ECX + 0x9c);
            uVar7 = (ushort)(fVar2 < param_1) << 8 | (ushort)(NAN(fVar2) || NAN(param_1)) << 10 |
                    (ushort)(fVar2 == param_1) << 0xe;
            if (fVar2 < param_1 || (fVar2 == param_1) != 0) {
              *(bool *)param_2 =
                   ((uint)(fVar5 + param_1) & (uint)(fVar4 + param_1) & (uint)(fVar1 + param_1) &
                    (uint)(fVar6 + param_1) & (uint)(fVar3 + param_1) & (uint)(fVar2 + param_1) &
                   0x80000000) == 0x80000000;
              uVar7 = 1;
            }
          }
        }
      }
    }
  }
  return uVar7;
}


