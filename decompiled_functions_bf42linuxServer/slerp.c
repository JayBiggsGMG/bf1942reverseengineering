// Original: slerp
// Cleaned: slerp
// Address: 0x0822D4D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseQuaternion<float>::slerp(dice::ref2::BaseQuaternion<float> const&,
   dice::ref2::BaseQuaternion<float> const&, float) */

void __thiscall
dice::ref2::BaseQuaternion<float>::slerp
          (BaseQuaternion<float> *this,BaseQuaternion *param_1,BaseQuaternion *param_2,float param_3
          )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                    ((BaseVector3 *)param_1,(BaseVector3 *)param_2);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar3 = fVar2 * fVar4 + fVar3;
  if (0.0 <= fVar3) {
    fVar5 = 1.0;
    if (1.0 - fVar3 <= (float)_DAT_08682870) {
      fVar3 = 1.0 - param_3;
    }
    else {
      if ((fVar3 <= 1.0) && (fVar5 = fVar3, fVar3 < _DAT_086648ec)) {
        fVar5 = _DAT_086648ec;
      }
      fVar4 = acosf(fVar5);
      fVar2 = _DAT_08665fa8;
      if ((fVar4 <= _DAT_08665fa8) && (fVar2 = _DAT_08665fac, _DAT_08665fac <= fVar4)) {
        fVar2 = fVar4;
      }
      fVar5 = sinf(fVar2);
      fVar3 = (_DAT_0866ebd4 - param_3) * fVar4;
      fVar2 = _DAT_08665fa8;
      if ((fVar3 <= _DAT_08665fa8) && (fVar2 = fVar3, fVar3 < _DAT_08665fac)) {
        fVar2 = _DAT_08665fac;
      }
      fVar3 = sinf(fVar2);
      fVar4 = param_3 * fVar4;
      fVar3 = fVar3 / fVar5;
      fVar2 = _DAT_08665fa8;
      if ((fVar4 <= _DAT_08665fa8) && (fVar2 = fVar4, fVar4 < _DAT_08665fac)) {
        fVar2 = _DAT_08665fac;
      }
      fVar4 = sinf(fVar2);
      fVar2 = *(float *)(param_1 + 0xc);
      param_3 = fVar4 / fVar5;
      fVar4 = *(float *)(param_2 + 0xc);
    }
    *(float *)(this + 0xc) = fVar4 * param_3 + fVar2 * fVar3;
    fVar4 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_1 + 8) * fVar3 + *(float *)(param_2 + 8) * param_3;
    *(float *)this = *(float *)param_1 * fVar3 + *(float *)param_2 * param_3;
    *(float *)(this + 4) = fVar4 * fVar3 + fVar2 * param_3;
  }
  else {
    fVar5 = 1.0;
    if (fVar3 + 1.0 <= (float)_DAT_08682870) {
      fVar3 = 1.0 - param_3;
    }
    else {
      fVar3 = -fVar3;
      if ((fVar3 <= 1.0) && (fVar5 = fVar3, fVar3 < _DAT_086648ec)) {
        fVar5 = _DAT_086648ec;
      }
      fVar4 = acosf(fVar5);
      fVar2 = _DAT_08665fa8;
      if ((fVar4 <= _DAT_08665fa8) && (fVar2 = _DAT_08665fac, _DAT_08665fac <= fVar4)) {
        fVar2 = fVar4;
      }
      fVar5 = sinf(fVar2);
      fVar3 = (_DAT_0866ebd4 - param_3) * fVar4;
      fVar2 = _DAT_08665fa8;
      if ((fVar3 <= _DAT_08665fa8) && (fVar2 = fVar3, fVar3 < _DAT_08665fac)) {
        fVar2 = _DAT_08665fac;
      }
      fVar3 = sinf(fVar2);
      fVar4 = param_3 * fVar4;
      fVar3 = fVar3 / fVar5;
      fVar2 = _DAT_08665fa8;
      if ((fVar4 <= _DAT_08665fa8) && (fVar2 = fVar4, fVar4 < _DAT_08665fac)) {
        fVar2 = _DAT_08665fac;
      }
      fVar4 = sinf(fVar2);
      fVar2 = *(float *)(param_1 + 0xc);
      param_3 = fVar4 / fVar5;
      fVar4 = *(float *)(param_2 + 0xc);
    }
    fVar1 = -param_3;
    *(float *)(this + 0xc) = fVar2 * fVar3 - fVar4 * param_3;
    fVar4 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_1 + 8) * fVar3 + fVar1 * *(float *)(param_2 + 8);
    *(float *)this = *(float *)param_1 * fVar3 + *(float *)param_2 * fVar1;
    *(float *)(this + 4) = fVar4 * fVar3 + fVar2 * fVar1;
  }
  *(float *)(this + 8) = fVar5;
  return;
}

