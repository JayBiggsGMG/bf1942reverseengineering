/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject
 * Entry: 0082dad4
 * Naming: semantic
 */


/* dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject
          (BPlayerObject<dice::ref2::world::IPlayerObject> *this,IObjectTemplate *param_1)

{
  BCompositeObject<dice::ref2::world::IPlayerObject>::BCompositeObject
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  *(undefined **)this = &DAT_00966ed8;
  *(undefined **)(this + 0x6c) = &DAT_00966f98;
  this[0xe8] = (BPlayerObject<dice::ref2::world::IPlayerObject>)0xff;
  this[0xe9] = (BPlayerObject<dice::ref2::world::IPlayerObject>)0xff;
  this[0xea] = (BPlayerObject<dice::ref2::world::IPlayerObject>)0xff;
  return;
}


