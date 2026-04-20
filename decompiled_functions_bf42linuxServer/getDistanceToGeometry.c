// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x0837F460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::NullTerrain::getDistanceToGeometry(bool, dice::ref2::Mat4 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

undefined4
dice::ref2::geom::NullTerrain::getDistanceToGeometry
          (bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Vec3 *param_6,
          float *param_7,float *param_8,float *param_9,int *param_10)

{
  float fVar1;
  float fVar2;
  
  fVar2 = _DAT_0866d614;
  fVar1 = *(float *)(param_4 + 4) - _DAT_0866d614;
  *param_10 = (int)fVar1;
  *param_9 = fVar1;
  if ((float)*param_10 <= 0.0) {
    *(undefined4 *)param_6 = 0;
    *(undefined4 *)(param_6 + 4) = 0x3f800000;
    *(undefined4 *)(param_6 + 8) = 0;
    fVar1 = *(float *)(param_4 + 8);
    *param_7 = *(float *)param_4;
    param_7[1] = fVar2;
    param_7[2] = fVar1;
    fVar1 = *(float *)param_5 * 0.0 + *(float *)(param_5 + 4) + *(float *)(param_5 + 8) * 0.0;
    fVar2 = (float)_DAT_08696858;
    *param_8 = fVar1;
    if (fVar1 < fVar2) {
      return 1;
    }
  }
  return 0;
}

