// Original: ~FloatingBundle
// Cleaned: FloatingBundle
// Address: 0x082477E0


/* dice::ref2::world::FloatingBundle::~FloatingBundle() */

void __thiscall dice::ref2::world::FloatingBundle::~FloatingBundle(FloatingBundle *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

