// Original: setRelativePositionInRight
// Cleaned: setRelativePositionInRight
// Address: 0x081EE220


/* dice::ref2::world::EmitterTemplate::setRelativePositionInRight(dice::ref2::ContRandDist, float,
   float, bool) */

void __thiscall
dice::ref2::world::EmitterTemplate::setRelativePositionInRight
          (EmitterTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          EmitterTemplate param_5)

{
  *(undefined4 *)(this + 0x374) = param_2;
  *(undefined4 *)(this + 0x378) = param_3;
  *(undefined4 *)(this + 0x37c) = param_4;
  this[0x380] = param_5;
  return;
}

