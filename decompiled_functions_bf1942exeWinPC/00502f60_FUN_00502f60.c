// Function: FUN_00502f60
// Address: 00502f60


undefined4 __fastcall FUN_00502f60(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  
  pfVar5 = (float *)(**(code **)(*DAT_009a9458 + 0x3c))();
  fVar4 = param_1[3] - *param_1;
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  uVar7 = (undefined2)((uint)fVar3 >> 0x10);
  uVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                         (ushort)(fVar4 == fVar1) << 0xe);
  if (fVar4 < fVar1 != (fVar4 == fVar1)) {
    fVar1 = param_1[4] - param_1[1];
    uVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (fVar1 == fVar2)) {
      fVar1 = param_1[5] - param_1[2];
      uVar6 = CONCAT22(uVar7,(ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10
                             | (ushort)(fVar1 == fVar3) << 0xe);
      if (fVar1 < fVar3 != (fVar1 == fVar3)) {
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return uVar6;
}


