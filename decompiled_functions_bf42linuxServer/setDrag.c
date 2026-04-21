// Original: setDrag
// Cleaned: setDrag
// Address: 0x08212F30


/* dice::ref2::world::ParticleTemplate::setDrag(dice::ref2::ContRandDist, float, float, bool) */

void __thiscall
dice::ref2::world::ParticleTemplate::setDrag
          (ParticleTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          ParticleTemplate param_5)

{
  *(undefined4 *)(this + 0x80) = param_2;
  *(undefined4 *)(this + 0x84) = param_3;
  *(undefined4 *)(this + 0x88) = param_4;
  this[0x8c] = param_5;
  return;
}

