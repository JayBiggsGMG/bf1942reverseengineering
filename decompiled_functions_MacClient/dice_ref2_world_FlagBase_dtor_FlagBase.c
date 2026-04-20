/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagBase::~FlagBase
 * Entry: 0081ef74
 * Naming: semantic
 */


/* dice::ref2::world::FlagBase::~FlagBase() */

void __thiscall dice::ref2::world::FlagBase::~FlagBase(FlagBase *this)

{
  *(undefined ***)this = &PTR_addRef_008fdbf4;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fdcb4;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


