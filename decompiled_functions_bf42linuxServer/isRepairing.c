// Original: isRepairing
// Cleaned: isRepairing
// Address: 0x0832B5E0


/* dice::ref2::world::SupplyDepot::isRepairing() */

bool __thiscall dice::ref2::world::SupplyDepot::isRepairing(SupplyDepot *this)

{
  return *(int *)(*(int *)(this + 0x104) + 0x1c8) - *(int *)(*(int *)(this + 0x104) + 0x1c4) >> 2 !=
         0;
}

