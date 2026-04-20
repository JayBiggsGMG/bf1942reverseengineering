/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::~Item
 * Entry: 0081fc14
 * Naming: semantic
 */


/* dice::ref2::world::Item::~Item() */

void __thiscall dice::ref2::world::Item::~Item(Item *this)

{
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fe128;
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


