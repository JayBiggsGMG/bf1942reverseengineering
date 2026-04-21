// Original: setRotationalSpeedInDof
// Cleaned: setRotationalSpeedInDof
// Address: 0x081EE2E0


/* dice::ref2::world::EmitterTemplate::setRotationalSpeedInDof(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setRotationalSpeedInDof
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x3c4) = param_2;
  *(undefined4 *)(this + 0x3c8) = param_3;
  *(undefined4 *)(this + 0x3cc) = param_4;
  this[0x3d0] = param_5;
  return;
}

