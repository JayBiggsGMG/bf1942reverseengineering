// Original: ~Engine
// Cleaned: Engine
// Address: 0x08245EC0


/* dice::ref2::world::Engine::~Engine() */

void __thiscall dice::ref2::world::Engine::~Engine(Engine *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

