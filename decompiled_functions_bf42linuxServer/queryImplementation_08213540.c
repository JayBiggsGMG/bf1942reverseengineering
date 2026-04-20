// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08213540


/* dice::ref2::world::ParticleTemplate::queryImplementation(unsigned int) */

ParticleTemplate * __thiscall
dice::ref2::world::ParticleTemplate::queryImplementation(ParticleTemplate *this,uint param_1)

{
  if (param_1 != CID_ParticleTemplate) {
    this = (ParticleTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

