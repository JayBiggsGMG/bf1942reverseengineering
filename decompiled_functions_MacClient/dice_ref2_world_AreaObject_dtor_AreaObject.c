/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObject::~AreaObject
 * Entry: 000ca60c
 * Naming: semantic
 */


/* dice::ref2::world::AreaObject::~AreaObject() */

void __thiscall dice::ref2::world::AreaObject::~AreaObject(AreaObject *this)

{
  *(undefined ***)this = &PTR_addRef_008fb948;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fba08;
  *(undefined4 *)(bf::setup + 0x4c) = 0;
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


