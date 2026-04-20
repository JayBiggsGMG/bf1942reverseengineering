/*
 * Program: BF1942_r.exe
 * Function: FUN_0090116d
 * Entry: 0090116d
 * Naming: address-based
 */


ushort FUN_0090116d(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  ushort uVar3;
  
  fVar2 = in_ECX[2] + *in_ECX;
  fVar1 = *param_1;
  uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if (fVar2 >= fVar1) {
    fVar2 = in_ECX[3] + in_ECX[1];
    fVar1 = param_1[1];
    uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if (fVar2 >= fVar1) {
      fVar2 = param_1[2] + *param_1;
      fVar1 = *in_ECX;
      uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
              (ushort)(fVar2 == fVar1) << 0xe;
      if (fVar2 >= fVar1) {
        fVar2 = param_1[3] + param_1[1];
        fVar1 = in_ECX[1];
        uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                (ushort)(fVar2 == fVar1) << 0xe;
        if (fVar2 >= fVar1) {
          return uVar3;
        }
      }
    }
  }
  return CONCAT11((char)(uVar3 >> 8),1);
}


