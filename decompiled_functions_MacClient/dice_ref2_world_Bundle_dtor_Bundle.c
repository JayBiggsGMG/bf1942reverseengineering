/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Bundle::~Bundle
 * Entry: 00828dd4
 * Naming: semantic
 */


/* dice::ref2::world::Bundle::~Bundle() */

void __thiscall dice::ref2::world::Bundle::~Bundle(Bundle *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


