// Original: ~ActiveKitPart
// Cleaned: ActiveKitPart
// Address: 0x0826B050


/* dice::ref2::world::ActiveKitPart::~ActiveKitPart() */

void __thiscall dice::ref2::world::ActiveKitPart::~ActiveKitPart(ActiveKitPart *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

