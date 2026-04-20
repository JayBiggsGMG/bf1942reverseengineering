/*
 * Program: BF1942_r.exe
 * Function: FUN_008eadeb
 * Entry: 008eadeb
 * Naming: address-based
 */


ushort FUN_008eadeb(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  ushort uVar3;
  
  fVar1 = *in_ECX;
  fVar2 = *param_1;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 >= fVar2) {
    fVar1 = in_ECX[1];
    fVar2 = param_1[1];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 >= fVar2) {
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
          uVar3 = CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3;
}


