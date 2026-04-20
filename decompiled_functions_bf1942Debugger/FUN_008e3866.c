/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3866
 * Entry: 008e3866
 * Naming: address-based
 */


short FUN_008e3866(void)

{
  float fVar1;
  byte bVar2;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 4);
  bVar2 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (fVar1 < 0.0) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}


