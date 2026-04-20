// Original: addRef
// Cleaned: addRef
// Address: 0x08214FC0


/* dice::ref2::world::SpriteParticleNewTemplate::addRef() */

void __thiscall
dice::ref2::world::SpriteParticleNewTemplate::addRef(SpriteParticleNewTemplate *this)

{
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  return;
}

