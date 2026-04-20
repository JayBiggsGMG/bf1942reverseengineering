// Original: hasVehicleType
// Cleaned: hasVehicleType
// Address: 0x0832B560


/* dice::ref2::world::SupplyDepot::hasVehicleType(unsigned int) */

undefined4 __thiscall dice::ref2::world::SupplyDepot::hasVehicleType(SupplyDepot *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2) <= uVar1) {
      return 0;
    }
    if (*(uint *)(uVar1 * 4 + *(int *)(this + 0x140)) == param_1) break;
    uVar1 = uVar1 + 1;
  }
  return 1;
}

