/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::~BCompositeObject
 * Entry: 0082d934
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::~BCompositeObject() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::~BCompositeObject
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  *(undefined **)this = &DAT_00968958;
  *(undefined **)(this + 0x6c) = &DAT_00968a18;
  BObject<dice::ref2::world::ICompositeObject>::~BObject
            ((BObject<dice::ref2::world::ICompositeObject> *)this);
  return;
}


