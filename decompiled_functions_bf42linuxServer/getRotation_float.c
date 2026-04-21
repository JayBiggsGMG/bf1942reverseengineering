// Original: getRotation<float>
// Cleaned: getRotation::float
// Address: 0x08142600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   dice::ref2::getRotation<float>(dice::ref2::BaseMatrix4<float> const&) */

ref2 * __thiscall dice::ref2::getRotation<float>(ref2 *this,BaseMatrix4 *param_1)

{
  float fVar1;
  float fVar2;
  float __x;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar4 = 0.0;
  local_1c = *(float *)param_1;
  local_18 = *(float *)(param_1 + 4);
  __x = 1.0;
  local_14 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x24) * 0.0 - *(float *)(param_1 + 0x28);
  fVar5 = *(float *)(param_1 + 0x28) * 0.0 - *(float *)(param_1 + 0x20) * 0.0;
  fVar1 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x24) * 0.0;
  fVar3 = fVar1 * fVar1 + fVar2 * fVar2 + fVar5 * fVar5;
  local_2c = fVar2;
  local_28 = fVar5;
  local_24 = fVar1;
  if ((_DAT_08665f9c <= ABS(fVar3 - 1.0)) &&
     (local_2c = fVar4, local_28 = fVar4, local_24 = fVar4, _DAT_08665f9c <= ABS(fVar3))) {
    fVar4 = 1.0 / SQRT(fVar3);
    local_2c = fVar2 * fVar4;
    local_28 = fVar5 * fVar4;
    local_24 = fVar4 * fVar1;
  }
  fVar4 = local_24 * local_14 + local_28 * local_18 + local_2c * local_1c;
  if (1.0 < fVar4) {
    fVar4 = __x;
  }
  if (fVar4 < _DAT_086648ec) {
    fVar4 = _DAT_086648ec;
  }
  if ((fVar4 <= 1.0) && (__x = fVar4, fVar4 < _DAT_086648ec)) {
    __x = _DAT_086648ec;
  }
  fVar4 = acosf(__x);
  fVar4 = _DAT_0867461c - fVar4 * _DAT_08674618;
  if (*(float *)(param_1 + 4) < 0.0) {
    fVar4 = -fVar4;
  }
  fVar5 = *(float *)(param_1 + 0x24);
  if ((float)_DAT_08674638 <= ABS(fVar5)) {
    fVar3 = 1.0;
    if ((fVar5 <= 1.0) && (fVar3 = fVar5, fVar5 < _DAT_086648ec)) {
      fVar3 = _DAT_086648ec;
    }
    local_40 = asinf(fVar3);
    local_14 = *(float *)(param_1 + 0x18);
    local_1c = *(float *)(param_1 + 0x10);
    local_40 = -local_40;
    local_18 = 0.0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1c);
    fVar5 = 1.0;
    if ((local_14 <= 1.0) && (fVar5 = local_14, local_14 < _DAT_086648ec)) {
      fVar5 = _DAT_086648ec;
    }
    fVar5 = acosf(fVar5);
    local_40 = local_40 * _DAT_08674618;
    fVar5 = fVar5 * _DAT_08674618;
    if (local_40 < 0.0) {
      fVar5 = fVar5 + _DAT_0867461c;
    }
    if (local_1c < 0.0) {
      fVar5 = _DAT_08674620 - fVar5;
    }
  }
  else {
    fVar3 = 1.0;
    if ((fVar5 <= 1.0) && (fVar3 = _DAT_086648ec, _DAT_086648ec <= fVar5)) {
      fVar3 = fVar5;
    }
    local_40 = asinf(fVar3);
    local_14 = *(float *)(param_1 + 0x28);
    local_1c = *(float *)(param_1 + 0x20);
    local_40 = -local_40;
    local_18 = 0.0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1c);
    fVar5 = 1.0;
    if ((local_14 <= 1.0) && (fVar5 = local_14, local_14 < _DAT_086648ec)) {
      fVar5 = _DAT_086648ec;
    }
    fVar5 = acosf(fVar5);
    local_40 = local_40 * _DAT_08674618;
    fVar5 = fVar5 * _DAT_08674618;
    if (local_1c < 0.0) {
      fVar5 = _DAT_08674620 - fVar5;
    }
  }
  if (_DAT_0867461c < fVar5) {
    fVar5 = fVar5 - _DAT_08674620;
  }
  if (fVar5 < _DAT_08674624) {
    fVar5 = fVar5 + _DAT_08674620;
  }
  *(float *)this = fVar5;
  *(float *)(this + 8) = fVar4;
  *(float *)(this + 4) = local_40;
  return this;
}

