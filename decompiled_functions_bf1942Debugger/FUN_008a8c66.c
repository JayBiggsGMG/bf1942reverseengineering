/*
 * Program: BF1942_r.exe
 * Function: FUN_008a8c66
 * Entry: 008a8c66
 * Naming: address-based
 */


uint FUN_008a8c66(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *in_ECX;
  float *in_EDX;
  ushort uVar5;
  
  fVar1 = *in_ECX;
  fVar2 = *in_EDX;
  uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 >= fVar2) {
    fVar1 = in_ECX[1];
    fVar2 = in_EDX[1];
    uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2) {
      fVar2 = (*param_1 - *in_EDX) + *param_1;
      fVar3 = (param_1[1] - in_EDX[1]) + param_1[1];
      fVar1 = *in_ECX;
      uVar4 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10
                            | (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 >= fVar1) {
        fVar1 = in_ECX[1];
        uVar5 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                (ushort)(fVar1 == fVar3) << 0xe;
        uVar4 = (uint)uVar5;
        if (fVar1 < fVar3 || (fVar1 == fVar3) != 0) {
          uVar4 = CONCAT31((uint3)(byte)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar4;
}


