/*
 * Program: BF1942_r.exe
 * Function: FUN_008a88a1
 * Entry: 008a88a1
 * Naming: address-based
 */


ushort FUN_008a88a1(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  ushort uVar3;
  
  fVar1 = *in_ECX;
  fVar2 = *in_EDX;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    fVar1 = in_ECX[1];
    fVar2 = in_EDX[1];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2) {
      fVar1 = *in_ECX;
      fVar2 = *param_1;
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
        fVar1 = in_ECX[1];
        fVar2 = param_1[1];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          uVar3 = CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3;
}


