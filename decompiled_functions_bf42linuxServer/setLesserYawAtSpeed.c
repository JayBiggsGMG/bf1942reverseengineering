// Original: setLesserYawAtSpeed
// Cleaned: setLesserYawAtSpeed
// Address: 0x081E0F00


/* dice::ref2::world::RotationalBundleTemplate::setLesserYawAtSpeed(float) */

void __thiscall
dice::ref2::world::RotationalBundleTemplate::setLesserYawAtSpeed
          (RotationalBundleTemplate *this,float param_1)

{
  if (0.0 < param_1) {
    *(float *)(this + 0x1ac) = param_1;
    this[0x1a8] = (RotationalBundleTemplate)0x1;
  }
  return;
}

