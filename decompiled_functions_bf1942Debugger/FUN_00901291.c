/*
 * Program: BF1942_r.exe
 * Function: FUN_00901291
 * Entry: 00901291
 * Naming: address-based
 */


uint FUN_00901291(float *param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float *in_ECX;
  
  uVar2 = FUN_0090116d(param_1);
  if ((char)uVar2 == '\0') {
    fVar3 = (float)(uVar2 & 0xffff0000);
    if (0.0 < *param_1 - *in_ECX) {
      in_ECX[2] = in_ECX[2] - (*param_1 - *in_ECX);
      fVar3 = *param_1;
      *in_ECX = fVar3;
    }
    fVar3 = (float)((uint)fVar3 & 0xffff0000);
    if (0.0 < param_1[1] - in_ECX[1]) {
      in_ECX[3] = in_ECX[3] - (param_1[1] - in_ECX[1]);
      fVar3 = param_1[1];
      in_ECX[1] = fVar3;
    }
    fVar1 = (in_ECX[2] + *in_ECX) - (param_1[2] + *param_1);
    if (0.0 < fVar1) {
      in_ECX[2] = in_ECX[2] - fVar1;
    }
    fVar1 = (in_ECX[1] + in_ECX[3]) - (param_1[3] + param_1[1]);
    if (fVar1 < 0.0 == 0 && (fVar1 == 0.0) == 0) {
      in_ECX[3] = in_ECX[3] - fVar1;
    }
    uVar2 = CONCAT31((int3)(CONCAT22((short)((uint)fVar3 >> 0x10),
                                     (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe) >> 8),1);
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


