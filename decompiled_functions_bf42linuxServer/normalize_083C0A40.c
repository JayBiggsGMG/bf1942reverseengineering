// Original: normalize
// Cleaned: normalize
// Address: 0x083C0A40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::normalize() */

undefined4 __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = fVar2 * fVar2 + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
    if (ABS(fVar3) < _DAT_0867850c) {
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 4) = 0;
      return 0xffffb1df;
    }
    *(float *)this = fVar1 * (1.0 / SQRT(fVar3));
    *(float *)(this + 4) = fVar2 * (1.0 / SQRT(fVar3));
  }
  return 0;
}

