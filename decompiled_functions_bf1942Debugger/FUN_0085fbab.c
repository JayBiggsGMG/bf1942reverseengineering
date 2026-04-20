/*
 * Program: BF1942_r.exe
 * Function: FUN_0085fbab
 * Entry: 0085fbab
 * Naming: address-based
 */


short FUN_0085fbab(float param_1)

{
  float10 fVar1;
  byte bVar3;
  short sVar2;
  int *in_ECX;
  int in_EDX;
  float10 fVar4;
  
  if (*in_ECX == 0) {
    *in_ECX = in_EDX;
  }
  fVar4 = (float10)FUN_005687fa();
  fVar1 = (float10)param_1;
  bVar3 = fVar4 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar4 == fVar1) << 0xe) >> 8);
  if (fVar4 < fVar1) {
    *in_ECX = in_EDX;
    sVar2 = CONCAT11(bVar3,1);
  }
  else {
    sVar2 = (ushort)bVar3 << 8;
  }
  return sVar2;
}


