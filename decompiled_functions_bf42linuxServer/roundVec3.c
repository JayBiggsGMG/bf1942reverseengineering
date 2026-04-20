// Original: roundVec3
// Cleaned: roundVec3
// Address: 0x081AEB00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::tool::roundVec3(dice::ref2::Vec3, float) */

void dice::ref2::tool::roundVec3(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar2 = _DAT_08665fa8;
  fVar1 = (float)_DAT_08672750;
  *param_1 = (float)(int)ROUND(param_2 * _DAT_08665fa8 + fVar1) / _DAT_08665fa8;
  param_1[1] = (float)(int)ROUND(param_3 * fVar2 + fVar1) / fVar2;
  param_1[2] = (float)(int)ROUND(param_4 * fVar2 + fVar1) / fVar2;
  return;
}

