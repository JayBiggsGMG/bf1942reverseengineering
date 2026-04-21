/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::~Emitter
 * Entry: 000893e4
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::~Emitter() */

void __thiscall dice::ref2::world::Emitter::~Emitter(Emitter *this)

{
  *(undefined ***)this = &PTR_addRef_008f7ab0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f7b70;
  if (*(SpriteParticleNew **)(this + 0x134) != (SpriteParticleNew *)0x0) {
    SpriteParticleNew::removeParticleSystem(*(SpriteParticleNew **)(this + 0x134));
    (**(code **)(**(int **)(this + 0x134) + 0x24))(*(int **)(this + 0x134),0x1000,0);
  }
  SimpleObject::~SimpleObject((SimpleObject *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


