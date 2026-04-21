/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObject::~CompositeObject
 * Entry: 0082d974
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObject::~CompositeObject() */

void __thiscall dice::ref2::world::CompositeObject::~CompositeObject(CompositeObject *this)

{
  *(undefined **)this = &DAT_00968958;
  *(undefined **)(this + 0x6c) = &DAT_00968a18;
  BObject<dice::ref2::world::ICompositeObject>::~BObject
            ((BObject<dice::ref2::world::ICompositeObject> *)this);
  return;
}


