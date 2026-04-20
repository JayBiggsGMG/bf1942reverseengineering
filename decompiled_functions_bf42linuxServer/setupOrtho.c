// Original: setupOrtho
// Cleaned: setupOrtho
// Address: 0x08448180


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Frustum::setupOrtho(float, float, float, float) */

void __thiscall
dice::ref2::Frustum::setupOrtho
          (Frustum *this,float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  fVar1 = *(float *)(this + 0x44);
  *(undefined4 *)(this + 0x48) = 0xbf800000;
  fVar2 = *(float *)(this + 0x48);
  fVar3 = fVar2 * fVar2 + *(float *)(this + 0x40) * *(float *)(this + 0x40) + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar3)) {
      fVar3 = 1.0 / SQRT(fVar3);
      *(float *)(this + 0x44) = fVar1 * fVar3;
      *(float *)(this + 0x40) = *(float *)(this + 0x40) * fVar3;
      *(float *)(this + 0x48) = fVar2 * fVar3;
    }
    else {
      *(undefined4 *)(this + 0x40) = 0;
      *(undefined4 *)(this + 0x48) = 0;
      *(undefined4 *)(this + 0x44) = 0;
    }
  }
  *(float *)(this + 0x4c) = -param_3;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x50));
  *(float *)(this + 0x5c) = -param_4;
  fVar1 = _DAT_086648e8 * -param_1;
  *(undefined4 *)this = 0xbf800000;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this);
  *(float *)(this + 0xc) = fVar1;
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x10));
  *(float *)(this + 0x1c) = fVar1;
  fVar1 = _DAT_086648e8 * -param_2;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0xbf800000;
  *(undefined4 *)(this + 0x38) = 0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x30));
  *(float *)(this + 0x3c) = fVar1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x3f800000;
  *(undefined4 *)(this + 0x28) = 0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x20));
  *(float *)(this + 0x2c) = fVar1;
  *(float *)(this + 0x10c) = param_3;
  *(float *)(this + 0x110) = param_4;
  return;
}

