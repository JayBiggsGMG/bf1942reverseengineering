// Function: FUN_00503490
// Address: 00503490


ushort __fastcall FUN_00503490(int param_1,float *param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  float10 fVar8;
  
  fVar2 = *(float *)(param_1 + 0xa0) * *param_2 +
          *(float *)(param_1 + 0xa4) * param_2[1] + *(float *)(param_1 + 0xa8) * param_2[2] +
          *(float *)(param_1 + 0xac);
  uVar7 = (ushort)(fVar2 < param_3) << 8 | (ushort)(NAN(fVar2) || NAN(param_3)) << 10 |
          (ushort)(fVar2 == param_3) << 0xe;
  if (fVar2 < param_3 || (fVar2 == param_3) != 0) {
    fVar3 = *(float *)(param_1 + 0xb0) * *param_2 +
            *(float *)(param_1 + 0xb4) * param_2[1] + *(float *)(param_1 + 0xb8) * param_2[2] +
            *(float *)(param_1 + 0xbc);
    uVar7 = (ushort)(fVar3 < param_3) << 8 | (ushort)(NAN(fVar3) || NAN(param_3)) << 10 |
            (ushort)(fVar3 == param_3) << 0xe;
    if (fVar3 < param_3 || (fVar3 == param_3) != 0) {
      fVar4 = *(float *)(param_1 + 0x60) * *param_2 +
              *(float *)(param_1 + 100) * param_2[1] + *(float *)(param_1 + 0x68) * param_2[2] +
              *(float *)(param_1 + 0x6c);
      uVar7 = (ushort)(fVar4 < param_3) << 8 | (ushort)(NAN(fVar4) || NAN(param_3)) << 10 |
              (ushort)(fVar4 == param_3) << 0xe;
      if (fVar4 < param_3 || (fVar4 == param_3) != 0) {
        fVar5 = *param_2 * *(float *)(param_1 + 0x70) +
                *(float *)(param_1 + 0x74) * param_2[1] + *(float *)(param_1 + 0x78) * param_2[2] +
                *(float *)(param_1 + 0x7c);
        uVar7 = (ushort)(fVar5 < param_3) << 8 | (ushort)(NAN(fVar5) || NAN(param_3)) << 10 |
                (ushort)(fVar5 == param_3) << 0xe;
        if (fVar5 < param_3 || (fVar5 == param_3) != 0) {
          fVar6 = *param_2 * *(float *)(param_1 + 0x80) +
                  *(float *)(param_1 + 0x84) * param_2[1] + *(float *)(param_1 + 0x88) * param_2[2]
                  + *(float *)(param_1 + 0x8c);
          uVar7 = (ushort)(fVar6 < param_3) << 8 | (ushort)(NAN(fVar6) || NAN(param_3)) << 10 |
                  (ushort)(fVar6 == param_3) << 0xe;
          if (fVar6 < param_3 || (fVar6 == param_3) != 0) {
            fVar8 = (float10)FUN_005033b0(param_2);
            fVar1 = (float10)param_3;
            uVar7 = (ushort)(fVar8 < fVar1) << 8 | (ushort)(NAN(fVar8) || NAN(fVar1)) << 10 |
                    (ushort)(fVar8 == fVar1) << 0xe;
            if (fVar8 < fVar1 || (fVar8 == fVar1) != 0) {
              *(bool *)param_4 =
                   ((uint)(fVar4 + param_3) & (uint)(fVar5 + param_3) & (uint)(fVar2 + param_3) &
                    (uint)(fVar3 + param_3) & (uint)(fVar6 + param_3) &
                    (uint)(float)(fVar8 + (float10)param_3) & 0x80000000) == 0x80000000;
              return 1;
            }
          }
        }
      }
    }
  }
  return uVar7;
}


