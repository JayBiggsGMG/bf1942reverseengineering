/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNew::~SpriteParticleNew
 * Entry: 00815948
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNew::~SpriteParticleNew() */

void __thiscall dice::ref2::world::SpriteParticleNew::~SpriteParticleNew(SpriteParticleNew *this)

{
  *(undefined ***)this = &PTR_addRef_00967934;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009679f4;
  BObject<dice::ref2::world::IObject>::~BObject((BObject<dice::ref2::world::IObject> *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


