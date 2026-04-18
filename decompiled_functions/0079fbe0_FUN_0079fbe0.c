// Function: FUN_0079fbe0
// Address: 0079fbe0


ushort __fastcall FUN_0079fbe0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    fVar1 = param_1[1];
    fVar2 = param_2[1];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2) {
      fVar1 = *param_1;
      fVar2 = *param_3;
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
        fVar1 = param_1[1];
        fVar2 = param_3[1];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          return CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3;
}


