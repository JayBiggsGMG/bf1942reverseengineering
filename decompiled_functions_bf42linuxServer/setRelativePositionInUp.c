// Original: setRelativePositionInUp
// Cleaned: setRelativePositionInUp
// Address: 0x081EE1F0


/* dice::ref2::world::EmitterTemplate::setRelativePositionInUp(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setRelativePositionInUp
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x360) = param_2;
  *(undefined4 *)(this + 0x364) = param_3;
  *(undefined4 *)(this + 0x368) = param_4;
  this[0x36c] = param_5;
  return;
}

