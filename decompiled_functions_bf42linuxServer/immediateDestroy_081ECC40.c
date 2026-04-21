// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x081ECC40


/* dice::ref2::world::Emitter::immediateDestroy() */

void __thiscall dice::ref2::world::Emitter::immediateDestroy(Emitter *this)

{
  if (*(SpriteParticleNew **)(this + 300) != (SpriteParticleNew *)0x0) {
    SpriteParticleNew::removeParticleSystem(*(SpriteParticleNew **)(this + 300));
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy();
  return;
}

