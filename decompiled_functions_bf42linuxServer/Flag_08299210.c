// Original: ~Flag
// Cleaned: Flag
// Address: 0x08299210


/* dice::ref2::world::Flag::~Flag() */

void __thiscall dice::ref2::world::Flag::~Flag(Flag *this)

{
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df760;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

