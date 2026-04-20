/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::~BCompositeObject
 * Entry: 007fbb38
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::~BCompositeObject() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::~BCompositeObject
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this)

{
  *(undefined **)this = &DAT_00966fcc;
  *(undefined **)(this + 0x6c) = &DAT_0096708c;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


