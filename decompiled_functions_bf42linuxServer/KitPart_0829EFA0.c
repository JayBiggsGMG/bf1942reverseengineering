// Original: ~KitPart
// Cleaned: KitPart
// Address: 0x0829EFA0


/* dice::ref2::world::KitPart::~KitPart() */

void __thiscall dice::ref2::world::KitPart::~KitPart(KitPart *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

