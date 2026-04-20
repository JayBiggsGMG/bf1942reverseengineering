// Original: rotateVec3in2d
// Cleaned: rotateVec3in2d
// Address: 0x085806A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::rotateVec3in2d(dice::ref2::Vec3 const&, float) */

_anonymous_namespace_ * __thiscall
dice::bf::ai::(anonymous_namespace)::rotateVec3in2d
          (_anonymous_namespace_ *this,Vec3 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < param_2) || (fVar3 = param_2, fVar1 = _DAT_08665fac, param_2 < _DAT_08665fac)
     ) {
    fVar3 = fVar1;
  }
  fVar3 = cosf(fVar3);
  fVar1 = _DAT_08665fa8;
  if ((param_2 <= _DAT_08665fa8) && (fVar1 = param_2, param_2 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar4 = sinf(fVar1);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)param_1;
  *(undefined4 *)(this + 4) = 0;
  *(float *)this = fVar3 * fVar2 - fVar1 * fVar4;
  *(float *)(this + 8) = fVar2 * fVar4 + fVar1 * fVar3;
  return this;
}

