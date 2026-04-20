/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::immediateDestroy
 * Entry: 0008b464
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::immediateDestroy() */

void __thiscall dice::ref2::world::Emitter::immediateDestroy(Emitter *this)

{
  if (*(SpriteParticleNew **)(this + 0x134) != (SpriteParticleNew *)0x0) {
    SpriteParticleNew::removeParticleSystem(*(SpriteParticleNew **)(this + 0x134));
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


