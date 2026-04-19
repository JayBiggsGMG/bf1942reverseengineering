// Function: FUN_0079fea0
// Address: 0079fea0


uint __fastcall FUN_0079fea0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ushort uVar5;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 >= fVar2) {
    fVar1 = param_1[1];
    fVar2 = param_2[1];
    uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2) {
      fVar2 = (*param_3 - *param_2) + *param_3;
      fVar3 = (param_3[1] - param_2[1]) + param_3[1];
      fVar1 = *param_1;
      uVar4 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10
                            | (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 >= fVar1) {
        fVar1 = param_1[1];
        uVar5 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                (ushort)(fVar1 == fVar3) << 0xe;
        uVar4 = (uint)uVar5;
        if (fVar1 < fVar3 || (fVar1 == fVar3) != 0) {
          return CONCAT31((uint3)(byte)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar4;
}


