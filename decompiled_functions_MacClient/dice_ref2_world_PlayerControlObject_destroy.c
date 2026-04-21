/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::destroy
 * Entry: 00154910
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::destroy() */

void __thiscall dice::ref2::world::PlayerControlObject::destroy(PlayerControlObject *this)

{
  (**(code **)(*objectManager + 0x90))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


