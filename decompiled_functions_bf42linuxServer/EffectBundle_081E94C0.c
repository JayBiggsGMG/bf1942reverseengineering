// Original: ~EffectBundle
// Cleaned: EffectBundle
// Address: 0x081E94C0


/* dice::ref2::world::EffectBundle::~EffectBundle() */

void __thiscall dice::ref2::world::EffectBundle::~EffectBundle(EffectBundle *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}

