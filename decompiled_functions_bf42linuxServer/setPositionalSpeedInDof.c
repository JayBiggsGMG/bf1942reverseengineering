// Original: setPositionalSpeedInDof
// Cleaned: setPositionalSpeedInDof
// Address: 0x081EE250


/* dice::ref2::world::EmitterTemplate::setPositionalSpeedInDof(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setPositionalSpeedInDof
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x388) = param_2;
  *(undefined4 *)(this + 0x38c) = param_3;
  *(undefined4 *)(this + 0x390) = param_4;
  this[0x394] = param_5;
  return;
}

