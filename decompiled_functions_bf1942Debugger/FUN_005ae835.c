/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae835
 * Entry: 005ae835
 * Naming: address-based
 */


ushort FUN_005ae835(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  ushort uVar3;
  
  fVar1 = *param_1;
  fVar2 = *in_ECX;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    fVar1 = param_1[1];
    fVar2 = in_ECX[1];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2) {
      fVar1 = param_1[2];
      fVar2 = in_ECX[2];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 >= fVar2) {
        fVar1 = *param_1;
        fVar2 = in_ECX[3];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 != (fVar1 == fVar2)) {
          fVar1 = param_1[1];
          fVar2 = in_ECX[4];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if (fVar1 < fVar2 != (fVar1 == fVar2)) {
            fVar1 = param_1[2];
            fVar2 = in_ECX[5];
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if (fVar1 < fVar2 != (fVar1 == fVar2)) {
              uVar3 = CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}


