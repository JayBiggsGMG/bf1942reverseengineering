// Original: ~Wing
// Cleaned: Wing
// Address: 0x08258390


/* dice::ref2::world::Wing::~Wing() */

void __thiscall dice::ref2::world::Wing::~Wing(Wing *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

