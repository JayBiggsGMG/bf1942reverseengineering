// Original: inside
// Cleaned: inside
// Address: 0x08539780


/* dice::ref2::Frustum::inside(dice::ref2::Vec3 const&, float) const */

undefined4 __thiscall dice::ref2::Frustum::inside(Frustum *this,Vec3 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  if ((((param_2 < *(float *)(this + 0x68) * fVar3 +
                   *(float *)(this + 100) * fVar2 + *(float *)(this + 0x60) * fVar1 +
                   *(float *)(this + 0x6c)) ||
       (param_2 < *(float *)(this + 0x78) * fVar3 +
                  *(float *)(this + 0x74) * fVar2 + *(float *)(this + 0x70) * fVar1 +
                  *(float *)(this + 0x7c))) ||
      (param_2 < *(float *)(this + 0x88) * fVar3 +
                 *(float *)(this + 0x84) * fVar2 + *(float *)(this + 0x80) * fVar1 +
                 *(float *)(this + 0x8c))) ||
     (((param_2 < *(float *)(this + 0x98) * fVar3 +
                  *(float *)(this + 0x94) * fVar2 + *(float *)(this + 0x90) * fVar1 +
                  *(float *)(this + 0x9c) ||
       (param_2 < *(float *)(this + 0xa8) * fVar3 +
                  *(float *)(this + 0xa4) * fVar2 + *(float *)(this + 0xa0) * fVar1 +
                  *(float *)(this + 0xac))) ||
      (param_2 < *(float *)(this + 0xb0) * fVar1 + fVar2 * *(float *)(this + 0xb4) +
                 fVar3 * *(float *)(this + 0xb8) + *(float *)(this + 0xbc))))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

