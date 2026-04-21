// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x082150B0


/* dice::ref2::world::SpriteParticleNewTemplate::queryImplementation(unsigned int) */

SpriteParticleNewTemplate * __thiscall
dice::ref2::world::SpriteParticleNewTemplate::queryImplementation
          (SpriteParticleNewTemplate *this,uint param_1)

{
  if (param_1 != CID_SpriteParticleNewTemplate) {
    this = (SpriteParticleNewTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

