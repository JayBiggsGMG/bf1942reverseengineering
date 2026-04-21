// Original: ~Emitter
// Cleaned: Emitter
// Address: 0x081E9E00


/* dice::ref2::world::Emitter::~Emitter() */

void __thiscall dice::ref2::world::Emitter::~Emitter(Emitter *this)

{
  *(undefined ***)this = &PTR_addRef_086d3348;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d3434;
  if (*(SpriteParticleNew **)(this + 300) != (SpriteParticleNew *)0x0) {
    SpriteParticleNew::removeParticleSystem(*(SpriteParticleNew **)(this + 300));
    (**(code **)(**(int **)(this + 300) + 0x2c))(*(undefined4 *)(this + 300),0x1000,0);
  }
  SimpleObject::~SimpleObject((SimpleObject *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}

