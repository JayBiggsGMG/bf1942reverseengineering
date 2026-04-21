// Function: FUN_004f5800
// Address: 004f5800


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f5800(void)

{
  float fVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (_DAT_009901bc == _DAT_008c41ac) {
    do {
      uVar2 = FUN_004f56f0();
      fVar1 = (float)(((int)(uVar2 | 0x80) >> 7) + 1) * _DAT_008ea534;
      fVar1 = (fVar1 + fVar1) - _DAT_008c53c8;
      uVar2 = FUN_004f56f0();
      fVar3 = (float10)(((int)(uVar2 | 0x80) >> 7) + 1) * (float10)_DAT_008ea534;
      fVar3 = (fVar3 + fVar3) - (float10)_DAT_008c53c8;
      fVar4 = (float10)fVar1 * (float10)fVar1 + fVar3 * fVar3;
    } while ((float10)_DAT_008c53c8 < fVar4);
    _DAT_009901bc = 1.0;
    fVar4 = SQRT(((float10)0.6931471805599453 * fVar4 * (float10)_DAT_008ea538) / fVar4);
    _DAT_009901b8 = (float)(fVar4 * fVar3);
    return fVar4 * (float10)fVar1;
  }
  _DAT_009901bc = 0.0;
  return (float10)_DAT_009901b8;
}


