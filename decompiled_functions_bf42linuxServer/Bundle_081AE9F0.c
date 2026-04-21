// Original: ~Bundle
// Cleaned: Bundle
// Address: 0x081AE9F0


/* dice::ref2::world::Bundle::~Bundle() */

void __thiscall dice::ref2::world::Bundle::~Bundle(Bundle *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

