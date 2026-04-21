// Original: computeQuadrants
// Cleaned: computeQuadrants
// Address: 0x08523D30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (anonymous namespace)::computeQuadrants(int&, int&, float&, float&, dice::ref2::Vec3 const&) */

undefined4
(anonymous_namespace)::computeQuadrants
          (int *param_1,int *param_2,float *param_3,float *param_4,Vec3 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_1c;
  float local_18;
  
  local_1c = *(float *)param_5;
  local_18 = *(float *)(param_5 + 8);
  fVar1 = local_1c * local_1c + local_18 * local_18;
  if (ABS(fVar1 - 1.0) < _DAT_08665f9c) {
LAB_08523efa:
    iVar3 = 0;
  }
  else {
    if (_DAT_0867850c <= ABS(fVar1)) {
      local_1c = local_1c * (1.0 / SQRT(fVar1));
      local_18 = (1.0 / SQRT(fVar1)) * local_18;
      goto LAB_08523efa;
    }
    iVar3 = -0x4e21;
    local_1c = 0.0;
    local_18 = 0.0;
  }
  if (iVar3 != 0) {
    return 0;
  }
  fVar2 = (float)northEast * local_1c + northEast._4_4_ * local_18;
  fVar1 = (float)southEast * local_1c + local_18 * southEast._4_4_;
  if (0.0 <= fVar2) {
    if (0.0 <= fVar1) {
      *param_1 = 1;
      goto LAB_08523e0b;
    }
    fVar1 = -fVar1;
    *param_1 = 0;
LAB_08523ea9:
    *param_3 = fVar1;
  }
  else {
    if (0.0 <= fVar1) {
      *param_1 = 2;
      goto LAB_08523ea9;
    }
    fVar2 = -fVar2;
    *param_1 = 3;
LAB_08523e0b:
    *param_3 = fVar2;
  }
  fVar2 = (float)north * local_1c + north._4_4_ * local_18;
  fVar1 = (float)east * local_1c + local_18 * east._4_4_;
  if (0.0 <= fVar2) {
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
      *param_2 = 7;
      goto LAB_08523e79;
    }
    *param_2 = 4;
  }
  else {
    if (0.0 <= fVar1) {
      *param_2 = 5;
LAB_08523e79:
      *param_4 = fVar1;
      return 1;
    }
    fVar2 = -fVar2;
    *param_2 = 6;
  }
  *param_4 = fVar2;
  return 1;
}

