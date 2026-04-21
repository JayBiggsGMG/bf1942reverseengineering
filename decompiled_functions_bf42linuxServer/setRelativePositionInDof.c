// Original: setRelativePositionInDof
// Cleaned: setRelativePositionInDof
// Address: 0x081EE1C0


/* dice::ref2::world::EmitterTemplate::setRelativePositionInDof(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setRelativePositionInDof
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x34c) = param_2;
  *(undefined4 *)(this + 0x350) = param_3;
  *(undefined4 *)(this + 0x354) = param_4;
  this[0x358] = param_5;
  return;
}

