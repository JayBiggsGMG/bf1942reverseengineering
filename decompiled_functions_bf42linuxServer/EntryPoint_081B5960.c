// Original: ~EntryPoint
// Cleaned: EntryPoint
// Address: 0x081B5960


/* dice::ref2::world::EntryPoint::~EntryPoint() */

void __thiscall dice::ref2::world::EntryPoint::~EntryPoint(EntryPoint *this)

{
  *(undefined ***)this = &PTR_addRef_086ce728;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce824;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ce83c;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

