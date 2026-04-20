/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d7f0
 * Entry: 0068d7f0
 * Naming: address-based
 */


short FUN_0068d7f0(void)

{
  float fVar1;
  byte bVar2;
  float *in_ECX;
  float *in_EDX;
  
  fVar1 = ((in_ECX[1] - in_EDX[1]) * (in_ECX[1] - in_EDX[1]) +
          (in_ECX[2] - in_EDX[2]) * (in_ECX[2] - in_EDX[2]) +
          (*in_ECX - *in_EDX) * (*in_ECX - *in_EDX)) -
          (in_ECX[3] + in_EDX[3]) * (in_ECX[3] + in_EDX[3]);
  bVar2 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (fVar1 < 0.0) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}


