/*
 * Program: BF1942_r.exe
 * Function: FUN_008eadbd
 * Entry: 008eadbd
 * Naming: address-based
 */


ushort FUN_008eadbd(void)

{
  float10 fVar1;
  ushort uVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_008ead8b();
  fVar1 = (float10)1.0;
  uVar2 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
          (ushort)(fVar3 == fVar1) << 0xe;
  if (fVar3 < fVar1) {
    return uVar2;
  }
  return CONCAT11((char)(uVar2 >> 8),1);
}


