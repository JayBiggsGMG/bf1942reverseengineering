// Original: setRotationalSpeedInUp
// Cleaned: setRotationalSpeedInUp
// Address: 0x081EE310


/* dice::ref2::world::EmitterTemplate::setRotationalSpeedInUp(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setRotationalSpeedInUp
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x3d8) = param_2;
  *(undefined4 *)(this + 0x3dc) = param_3;
  *(undefined4 *)(this + 0x3e0) = param_4;
  this[0x3e4] = param_5;
  return;
}

