/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Spring::~Spring
 * Entry: 00806f34
 * Naming: semantic
 */


/* dice::ref2::world::Spring::~Spring() */

void __thiscall dice::ref2::world::Spring::~Spring(Spring *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


