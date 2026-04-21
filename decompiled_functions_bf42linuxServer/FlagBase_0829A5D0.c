// Original: ~FlagBase
// Cleaned: FlagBase
// Address: 0x0829A5D0


/* dice::ref2::world::FlagBase::~FlagBase() */

void __thiscall dice::ref2::world::FlagBase::~FlagBase(FlagBase *this)

{
  *(undefined ***)this = &PTR_addRef_086df188;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086df274;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

