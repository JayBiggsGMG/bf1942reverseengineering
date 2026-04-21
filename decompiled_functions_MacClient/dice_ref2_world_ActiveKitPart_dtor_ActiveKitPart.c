/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::~ActiveKitPart
 * Entry: 00817a50
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::~ActiveKitPart() */

void __thiscall dice::ref2::world::ActiveKitPart::~ActiveKitPart(ActiveKitPart *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


