// Original: setPositionalSpeedInUp
// Cleaned: setPositionalSpeedInUp
// Address: 0x081EE280


/* dice::ref2::world::EmitterTemplate::setPositionalSpeedInUp(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setPositionalSpeedInUp
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x39c) = param_2;
  *(undefined4 *)(this + 0x3a0) = param_3;
  *(undefined4 *)(this + 0x3a4) = param_4;
  this[0x3a8] = param_5;
  return;
}

