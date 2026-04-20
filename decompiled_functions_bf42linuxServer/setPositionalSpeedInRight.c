// Original: setPositionalSpeedInRight
// Cleaned: setPositionalSpeedInRight
// Address: 0x081EE2B0


/* dice::ref2::world::EmitterTemplate::setPositionalSpeedInRight(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setPositionalSpeedInRight
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x3b0) = param_2;
  *(undefined4 *)(this + 0x3b4) = param_3;
  *(undefined4 *)(this + 0x3b8) = param_4;
  this[0x3bc] = param_5;
  return;
}

