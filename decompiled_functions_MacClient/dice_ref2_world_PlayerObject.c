/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerObject::PlayerObject
 * Entry: 0019f254
 * Naming: semantic
 */


/* dice::ref2::world::PlayerObject::PlayerObject(dice::ref2::world::IObjectTemplate const*) */

void __thiscall
dice::ref2::world::PlayerObject::PlayerObject(PlayerObject *this,IObjectTemplate *param_1)

{
  BPlayerObject<dice::ref2::world::IPlayerObject>::BPlayerObject
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  *(undefined ***)this = &PTR_addRef_00966de0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00966ea0;
  *(undefined4 *)(this + 0xec) = 1;
  return;
}


