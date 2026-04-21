// Original: rotateYZ
// Cleaned: rotateYZ
// Address: 0x0865FDF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::rotateYZ(dice::ref2::Vec3 const&, dice::ref2::Vec3&, float) */

void dice::ref2::rotateYZ(Vec3 *param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = _DAT_08665fa8;
  *(undefined4 *)param_2 = 0;
  if ((fVar2 < param_3) || (fVar1 = param_3, fVar2 = _DAT_08665fac, param_3 < _DAT_08665fac)) {
    fVar1 = fVar2;
  }
  fVar1 = cosf(fVar1);
  fVar2 = _DAT_08665fa8;
  if ((param_3 <= _DAT_08665fa8) && (fVar2 = param_3, param_3 < _DAT_08665fac)) {
    fVar2 = _DAT_08665fac;
  }
  fVar2 = sinf(fVar2);
  *(float *)(param_2 + 4) = *(float *)(param_1 + 4) * fVar1 - *(float *)(param_1 + 8) * fVar2;
  *(float *)(param_2 + 8) = fVar1 * *(float *)(param_1 + 8) + fVar2 * *(float *)(param_1 + 4);
  return;
}

