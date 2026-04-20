// Original: setFarDist
// Cleaned: setFarDist
// Address: 0x08448410


/* dice::ref2::Frustum::setFarDist(float) */

void __thiscall dice::ref2::Frustum::setFarDist(Frustum *this,float param_1)

{
  if (0.0 < param_1) {
    *(float *)(this + 0x110) = param_1;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x58) = 0x3f800000;
    *(float *)(this + 0x5c) = -(param_1 * 1.0 + 0.0);
  }
  return;
}

