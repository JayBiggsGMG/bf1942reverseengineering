/*
 * Program: BF1942_r.exe
 * Function: FUN_0057540a
 * Entry: 0057540a
 * Naming: address-based
 */


uint FUN_0057540a(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  float *in_ECX;
  ushort uVar7;
  
  pfVar5 = (float *)(**(code **)(*DAT_00c54448 + 0x3c))();
  fVar4 = in_ECX[3] - *in_ECX;
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  uVar6 = (uint)(ushort)((ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                        (ushort)(fVar4 == fVar1) << 0xe);
  if (fVar4 < fVar1 != (fVar4 == fVar1)) {
    fVar1 = in_ECX[4] - in_ECX[1];
    uVar6 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (fVar1 == fVar2)) {
      fVar1 = in_ECX[5] - in_ECX[2];
      uVar7 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
              (ushort)(fVar1 == fVar3) << 0xe;
      uVar6 = (uint)uVar7;
      if (fVar1 < fVar3 != (fVar1 == fVar3)) {
        uVar6 = CONCAT31((uint3)(byte)(uVar7 >> 8),1);
      }
    }
  }
  return uVar6;
}


