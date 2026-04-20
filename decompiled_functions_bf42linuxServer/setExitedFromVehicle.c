// Original: setExitedFromVehicle
// Cleaned: setExitedFromVehicle
// Address: 0x0827E290


/* dice::ref2::world::BFSoldier::setExitedFromVehicle(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::BFSoldier::setExitedFromVehicle(BFSoldier *this,IObject *param_1)

{
  (**(code **)(*objectManager + 200))(objectManager,this,0x16,0x40000000);
  *(IObject **)(this + 0x580) = param_1;
  return;
}

