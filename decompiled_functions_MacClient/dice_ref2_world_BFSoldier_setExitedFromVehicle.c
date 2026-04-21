/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setExitedFromVehicle
 * Entry: 000da2d0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setExitedFromVehicle(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::BFSoldier::setExitedFromVehicle(BFSoldier *this,IObject *param_1)

{
  (**(code **)(*objectManager + 200))(0x4000000000000000,objectManager,this,0x16);
  *(IObject **)(this + 0x5b0) = param_1;
  return;
}


