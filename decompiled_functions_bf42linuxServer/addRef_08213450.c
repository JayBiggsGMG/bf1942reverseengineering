// Original: addRef
// Cleaned: addRef
// Address: 0x08213450


/* dice::ref2::world::ParticleTemplate::addRef() */

void __thiscall dice::ref2::world::ParticleTemplate::addRef(ParticleTemplate *this)

{
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  return;
}

