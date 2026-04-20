// Original: rotateXY
// Cleaned: rotateXY
// Address: 0x0865FC30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::rotateXY(dice::ref2::Vec3 const&, dice::ref2::Vec3&, float) */

void dice::ref2::rotateXY(Vec3 *param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = _DAT_08665fa8;
  *(undefined4 *)(param_2 + 8) = 0;
  if ((fVar2 < param_3) || (fVar1 = param_3, fVar2 = _DAT_08665fac, param_3 < _DAT_08665fac)) {
    fVar1 = fVar2;
  }
  fVar1 = cosf(fVar1);
  fVar2 = _DAT_08665fa8;
  if ((param_3 <= _DAT_08665fa8) && (fVar2 = param_3, param_3 < _DAT_08665fac)) {
    fVar2 = _DAT_08665fac;
  }
  fVar2 = sinf(fVar2);
  *(float *)param_2 = *(float *)param_1 * fVar1 - *(float *)(param_1 + 4) * fVar2;
  *(float *)(param_2 + 4) = fVar1 * *(float *)(param_1 + 4) + fVar2 * *(float *)param_1;
  return;
}

