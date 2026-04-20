// Original: setCameraRelativeMaxRotationDeg
// Cleaned: setCameraRelativeMaxRotationDeg
// Address: 0x085E58E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AITemplateControlInfo::setCameraRelativeMaxRotationDeg(dice::ref2::Vec3 const&) */

float __thiscall
dice::bf::ai::AITemplateControlInfo::setCameraRelativeMaxRotationDeg
          (AITemplateControlInfo *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float local_10;
  
  fVar2 = _DAT_086b75c0;
  fVar1 = _DAT_08665fa4;
  local_10 = *(float *)param_1 * _DAT_08665fa4;
  if (_DAT_086b75c0 <= local_10) {
    if (3.1415927 < local_10) {
      local_10 = 3.1415927;
    }
  }
  else {
    local_10 = _DAT_086b75c0;
  }
  *(float *)(this + 0x74) = local_10;
  local_10 = *(float *)(param_1 + 4) * fVar1;
  if (fVar2 <= local_10) {
    if (3.1415927 < local_10) {
      local_10 = 3.1415927;
    }
  }
  else {
    local_10 = fVar2;
  }
  *(float *)(this + 0x78) = local_10;
  local_10 = fVar1 * *(float *)(param_1 + 8);
  if (fVar2 <= local_10) {
    if (3.1415927 < local_10) {
      local_10 = 3.1415927;
    }
  }
  else {
    local_10 = fVar2;
  }
  *(float *)(this + 0x7c) = local_10;
  return local_10;
}

