// Original: ~Spring
// Cleaned: Spring
// Address: 0x08256BA0


/* dice::ref2::world::Spring::~Spring() */

void __thiscall dice::ref2::world::Spring::~Spring(Spring *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

