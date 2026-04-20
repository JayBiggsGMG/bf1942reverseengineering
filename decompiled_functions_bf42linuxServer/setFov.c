// Original: setFov
// Cleaned: setFov
// Address: 0x08448490


/* dice::ref2::Frustum::setFov(float, float) */

void __thiscall dice::ref2::Frustum::setFov(Frustum *this,float param_1,float param_2)

{
  setupFrustum(this,param_1,param_2,*(float *)(this + 0x10c),*(float *)(this + 0x110));
  return;
}

