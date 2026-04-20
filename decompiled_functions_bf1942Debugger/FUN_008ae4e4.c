/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae4e4
 * Entry: 008ae4e4
 * Naming: address-based
 */


short FUN_008ae4e4(undefined4 param_1)

{
  byte bVar2;
  short sVar1;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)FUN_008aa343(*(undefined4 *)(in_ECX + 0x14));
  fVar4 = (float10)FUN_008aa343(param_1);
  fVar4 = fVar4 * (float10)0.25 + (float10)(float)(fVar3 * (float10)0.5 + (float10)0.25);
  fVar3 = (float10)*(float *)(in_ECX + 0x10);
  bVar2 = fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8);
  if (fVar4 == fVar3) {
    sVar1 = (ushort)bVar2 << 8;
  }
  else {
    sVar1 = CONCAT11(bVar2,1);
  }
  *(float *)(in_ECX + 0x10) = (float)fVar4;
  return sVar1;
}


