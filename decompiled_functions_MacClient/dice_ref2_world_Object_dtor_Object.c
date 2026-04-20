/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Object::~Object
 * Entry: 008158c8
 * Naming: semantic
 */


/* dice::ref2::world::Object::~Object() */

void __thiscall dice::ref2::world::Object::~Object(Object *this)

{
  *(undefined ***)this = &PTR_addRef_00967934;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009679f4;
  BObject<dice::ref2::world::IObject>::~BObject((BObject<dice::ref2::world::IObject> *)this);
  return;
}


