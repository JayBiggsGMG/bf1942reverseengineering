/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Wing::~Wing
 * Entry: 008071b8
 * Naming: semantic
 */


/* dice::ref2::world::Wing::~Wing() */

void __thiscall dice::ref2::world::Wing::~Wing(Wing *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


