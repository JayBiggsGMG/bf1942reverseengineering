// Original: getDistanceToGeometry
// Cleaned: getDistanceToGeometry
// Address: 0x083DE8D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::getDistanceToGeometry(bool, dice::ref2::Mat4 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3&, dice::ref2::Vec3&, float&,
   float&, float&, int*) const */

undefined4
dice::ref2::geom::PatchTerrain::getDistanceToGeometry
          (bool param_1,Mat4 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Vec3 *param_6,
          float *param_7,float *param_8,float *param_9,int *param_10)

{
  float fVar1;
  char cVar2;
  undefined3 in_stack_00000005;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_2c = *(float *)param_4;
  local_28 = *(float *)(param_4 + 4);
  local_24 = *(float *)(param_4 + 8);
  local_3c = local_2c + *(float *)param_5;
  local_38 = local_28 + *(float *)(param_5 + 4);
  local_34 = local_24 + *(float *)(param_5 + 8);
  local_48 = *(float *)(param_5 + 4) / (float)_param_1[0x2f];
  local_4c = *(float *)param_5 * (float)_param_1[0x31];
  local_44 = (float)_param_1[0x31] * *(float *)(param_5 + 8);
  local_58 = local_38 / (float)_param_1[0x2f];
  local_5c = local_3c * (float)_param_1[0x31];
  local_54 = (float)_param_1[0x31] * local_34;
  local_68 = local_28 / (float)_param_1[0x2f];
  local_6c = local_2c * (float)_param_1[0x31];
  local_64 = (float)_param_1[0x31] * local_24;
  cVar2 = (**(code **)(*heightMap + 0x10))(heightMap,&local_6c,&local_5c,&local_4c,param_7);
  if (cVar2 != '\0') {
    *param_7 = (float)_param_1[0x30] * *param_7;
    param_7[1] = (float)_param_1[0x2f] * param_7[1];
    param_7[2] = (float)_param_1[0x30] * param_7[2];
    (**(code **)(*_param_1 + 0x50))(_param_1,*param_7,param_7[2],param_6);
    fVar1 = ((local_34 - param_7[2]) - *(float *)(param_3 + 0x38)) * *(float *)(param_6 + 8) +
            ((local_3c - *param_7) - *(float *)(param_3 + 0x30)) * *(float *)param_6 +
            ((local_38 - param_7[1]) - *(float *)(param_3 + 0x34)) * *(float *)(param_6 + 4);
    *param_10 = (int)fVar1;
    *param_9 = fVar1;
    fVar1 = *(float *)(param_6 + 8) * *(float *)(param_5 + 8) +
            *(float *)(param_6 + 4) * *(float *)(param_5 + 4) +
            *(float *)param_6 * *(float *)param_5;
    *param_8 = fVar1;
    if ((fVar1 < (float)_DAT_08696858) && ((float)*param_10 <= 0.0)) {
      return 1;
    }
  }
  return 0;
}

