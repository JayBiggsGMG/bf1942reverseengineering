// Original: setRotationalSpeedInRight
// Cleaned: setRotationalSpeedInRight
// Address: 0x081EE340


/* dice::ref2::world::EmitterTemplate::setRotationalSpeedInRight(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setRotationalSpeedInRight
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x3ec) = param_2;
  *(undefined4 *)(this + 0x3f0) = param_3;
  *(undefined4 *)(this + 0x3f4) = param_4;
  this[0x3f8] = param_5;
  return;
}

