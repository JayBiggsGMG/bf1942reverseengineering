// Function: FUN_005fc900
// Address: 005fc900


ushort __thiscall FUN_005fc900(int param_1,float *param_2,float param_3)

{
  float10 fVar1;
  float fVar2;
  ushort uVar3;
  float10 fVar4;
  
  fVar2 = *(float *)(param_1 + 0x60) * *param_2 +
          *(float *)(param_1 + 100) * param_2[1] + *(float *)(param_1 + 0x68) * param_2[2] +
          *(float *)(param_1 + 0x6c);
  uVar3 = (ushort)(fVar2 < param_3) << 8 | (ushort)(NAN(fVar2) || NAN(param_3)) << 10 |
          (ushort)(fVar2 == param_3) << 0xe;
  if (fVar2 < param_3 || (fVar2 == param_3) != 0) {
    fVar2 = *(float *)(param_1 + 0x70) * *param_2 +
            *(float *)(param_1 + 0x74) * param_2[1] + *(float *)(param_1 + 0x78) * param_2[2] +
            *(float *)(param_1 + 0x7c);
    uVar3 = (ushort)(fVar2 < param_3) << 8 | (ushort)(NAN(fVar2) || NAN(param_3)) << 10 |
            (ushort)(fVar2 == param_3) << 0xe;
    if (fVar2 < param_3 || (fVar2 == param_3) != 0) {
      fVar2 = *(float *)(param_1 + 0x80) * *param_2 +
              *(float *)(param_1 + 0x84) * param_2[1] + *(float *)(param_1 + 0x88) * param_2[2] +
              *(float *)(param_1 + 0x8c);
      uVar3 = (ushort)(fVar2 < param_3) << 8 | (ushort)(NAN(fVar2) || NAN(param_3)) << 10 |
              (ushort)(fVar2 == param_3) << 0xe;
      if (fVar2 < param_3 || (fVar2 == param_3) != 0) {
        fVar2 = *(float *)(param_1 + 0x90) * *param_2 +
                *(float *)(param_1 + 0x94) * param_2[1] + *(float *)(param_1 + 0x98) * param_2[2] +
                *(float *)(param_1 + 0x9c);
        uVar3 = (ushort)(fVar2 < param_3) << 8 | (ushort)(NAN(fVar2) || NAN(param_3)) << 10 |
                (ushort)(fVar2 == param_3) << 0xe;
        if (fVar2 < param_3 || (fVar2 == param_3) != 0) {
          fVar2 = *param_2 * *(float *)(param_1 + 0xa0) +
                  *(float *)(param_1 + 0xa4) * param_2[1] + *(float *)(param_1 + 0xa8) * param_2[2]
                  + *(float *)(param_1 + 0xac);
          uVar3 = (ushort)(fVar2 < param_3) << 8 | (ushort)(NAN(fVar2) || NAN(param_3)) << 10 |
                  (ushort)(fVar2 == param_3) << 0xe;
          if (fVar2 < param_3 || (fVar2 == param_3) != 0) {
            fVar4 = (float10)FUN_005033b0(param_2);
            fVar1 = (float10)param_3;
            uVar3 = (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                    (ushort)(fVar4 == fVar1) << 0xe;
            if (fVar4 < fVar1 || (fVar4 == fVar1) != 0) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}


