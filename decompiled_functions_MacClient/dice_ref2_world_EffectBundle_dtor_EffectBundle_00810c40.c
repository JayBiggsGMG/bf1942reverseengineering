/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundle::~EffectBundle
 * Entry: 00810c40
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundle::~EffectBundle() */

void __thiscall dice::ref2::world::EffectBundle::~EffectBundle(EffectBundle *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


