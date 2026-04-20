/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::~RotationalBundle
 * Entry: 0082b680
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::~RotationalBundle() */

void __thiscall dice::ref2::world::RotationalBundle::~RotationalBundle(RotationalBundle *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


