/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::~Kit
 * Entry: 0081fcb4
 * Naming: semantic
 */


/* dice::ref2::world::Kit::~Kit() */

void __thiscall dice::ref2::world::Kit::~Kit(Kit *this)

{
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fe128;
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


