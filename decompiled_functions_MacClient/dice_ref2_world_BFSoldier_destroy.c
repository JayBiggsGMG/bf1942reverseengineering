/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::destroy
 * Entry: 000cc81c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::destroy() */

void __thiscall dice::ref2::world::BFSoldier::destroy(BFSoldier *this)

{
  (**(code **)(*objectManager + 0xcc))(objectManager,this);
  (**(code **)(*objectManager + 0x90))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


