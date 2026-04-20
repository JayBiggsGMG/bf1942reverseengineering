/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d668
 * Entry: 0068d668
 * Naming: address-based
 */


ushort FUN_0068d668(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  float *in_EDX;
  ushort uVar8;
  
  fVar4 = *in_ECX - *in_EDX;
  fVar6 = in_ECX[1] - in_EDX[1];
  fVar7 = in_ECX[2] - in_EDX[2];
  fVar5 = (fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4) - param_1 * param_1;
  uVar8 = (ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 | (ushort)(fVar5 == 0.0) << 0xe;
  if (fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar1 = in_ECX[3];
    fVar2 = in_ECX[4];
    fVar3 = in_ECX[5];
    thunk_FUN_0042be2c();
    fVar4 = fVar4 * fVar1 + fVar2 * fVar6 + fVar3 * fVar7;
    if (fVar4 >= 0.0) {
      return (ushort)(fVar4 < 0.0) << 8 | (ushort)NAN(fVar4) << 10 | (ushort)(fVar4 == 0.0) << 0xe;
    }
    fVar4 = fVar4 * fVar4;
    uVar8 = (ushort)(fVar4 < fVar5) << 8 | (ushort)(NAN(fVar4) || NAN(fVar5)) << 10 |
            (ushort)(fVar4 == fVar5) << 0xe;
    if (fVar4 < fVar5) {
      return uVar8;
    }
  }
  return CONCAT11((char)(uVar8 >> 8),1);
}


