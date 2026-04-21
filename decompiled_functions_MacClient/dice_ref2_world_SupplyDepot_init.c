/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::init
 * Entry: 0015f868
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::init() */

void __thiscall dice::ref2::world::SupplyDepot::init(SupplyDepot *this)

{
  SimpleObject::init((SimpleObject *)this);
  (**(code **)(*objectManager + 0xac))(objectManager,this);
  return;
}


