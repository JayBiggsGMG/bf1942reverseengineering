// Original: ~Kit
// Cleaned: Kit
// Address: 0x0829E480


/* dice::ref2::world::Kit::~Kit() */

void __thiscall dice::ref2::world::Kit::~Kit(Kit *this)

{
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df760;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

