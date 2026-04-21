/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::destroy
 * Entry: 0015f7f0
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::destroy() */

void __thiscall dice::ref2::world::SupplyDepot::destroy(SupplyDepot *this)

{
  (**(code **)(*objectManager + 0xcc))(objectManager,this);
  (**(code **)(*objectManager + 0xb8))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  return;
}


