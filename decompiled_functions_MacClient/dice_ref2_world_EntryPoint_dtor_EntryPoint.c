/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPoint::~EntryPoint
 * Entry: 00829a78
 * Naming: semantic
 */


/* dice::ref2::world::EntryPoint::~EntryPoint() */

void __thiscall dice::ref2::world::EntryPoint::~EntryPoint(EntryPoint *this)

{
  *(undefined ***)this = &PTR_addRef_00909714;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009097d4;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00909828;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


