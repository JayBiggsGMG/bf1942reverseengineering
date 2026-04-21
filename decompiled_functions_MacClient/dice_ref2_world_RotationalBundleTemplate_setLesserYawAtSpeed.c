/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleTemplate::setLesserYawAtSpeed
 * Entry: 00199b24
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleTemplate::setLesserYawAtSpeed(float) */

void __thiscall
dice::ref2::world::RotationalBundleTemplate::setLesserYawAtSpeed
          (RotationalBundleTemplate *this,float param_1)

{
  if (0.0 < param_1) {
    *(float *)(this + 0x1ec) = param_1;
    this[0x1e8] = (RotationalBundleTemplate)0x1;
  }
  return;
}


