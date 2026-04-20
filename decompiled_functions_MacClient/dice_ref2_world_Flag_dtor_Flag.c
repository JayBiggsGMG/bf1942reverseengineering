/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::~Flag
 * Entry: 0081e534
 * Naming: semantic
 */


/* dice::ref2::world::Flag::~Flag() */

void __thiscall dice::ref2::world::Flag::~Flag(Flag *this)

{
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fe128;
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


