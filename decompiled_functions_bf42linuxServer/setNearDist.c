// Original: setNearDist
// Cleaned: setNearDist
// Address: 0x08448390


/* dice::ref2::Frustum::setNearDist(float) */

void __thiscall dice::ref2::Frustum::setNearDist(Frustum *this,float param_1)

{
  if (0.0 < param_1) {
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x48) = 0xbf800000;
    *(float *)(this + 0x4c) = -(param_1 * -1.0 + 0.0);
    *(float *)(this + 0x10c) = param_1;
  }
  return;
}

