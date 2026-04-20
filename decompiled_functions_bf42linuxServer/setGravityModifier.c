// Original: setGravityModifier
// Cleaned: setGravityModifier
// Address: 0x08212F00


/* dice::ref2::world::ParticleTemplate::setGravityModifier(dice::ref2::ContRandDist, float, float,
   bool) */

void __thiscall
dice::ref2::world::ParticleTemplate::setGravityModifier
          (ParticleTemplate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          ParticleTemplate param_5)

{
  *(undefined4 *)(this + 0x6c) = param_2;
  *(undefined4 *)(this + 0x70) = param_3;
  *(undefined4 *)(this + 0x74) = param_4;
  this[0x78] = param_5;
  return;
}

