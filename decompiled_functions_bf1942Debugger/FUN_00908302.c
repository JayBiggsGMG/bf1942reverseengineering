/*
 * Program: BF1942_r.exe
 * Function: FUN_00908302
 * Entry: 00908302
 * Naming: address-based
 */


ushort FUN_00908302(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  ushort uVar3;
  
  fVar1 = *param_1;
  fVar2 = *in_ECX;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 == fVar2) {
    fVar1 = param_1[1];
    fVar2 = in_ECX[1];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 == fVar2) {
      uVar3 = CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return uVar3;
}


