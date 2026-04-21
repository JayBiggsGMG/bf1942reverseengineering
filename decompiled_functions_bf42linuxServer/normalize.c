// Original: normalize
// Cleaned: normalize
// Address: 0x08068D80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::normalize() */

undefined4 __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 8);
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
    if (ABS(fVar4) < _DAT_08665f9c) {
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      return 0xffffb1df;
    }
    fVar4 = 1.0 / SQRT(fVar4);
    *(float *)this = fVar1 * fVar4;
    *(float *)(this + 4) = fVar2 * fVar4;
    *(float *)(this + 8) = fVar3 * fVar4;
  }
  return 0;
}

