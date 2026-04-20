/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d5b4
 * Entry: 0091d5b4
 * Naming: address-based
 */


ushort FUN_0091d5b4(void)

{
  float fVar1;
  float fVar2;
  uint *in_ECX;
  uint *in_EDX;
  
  fVar1 = (float)in_ECX[1];
  fVar2 = (float)in_EDX[1];
  if (fVar1 == fVar2) {
    if (*in_ECX != *in_EDX) {
      return (ushort)(*in_ECX < *in_EDX);
    }
    return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  }
  if ((float)in_ECX[1] < (float)in_EDX[1]) {
    return 1;
  }
  return 0;
}


