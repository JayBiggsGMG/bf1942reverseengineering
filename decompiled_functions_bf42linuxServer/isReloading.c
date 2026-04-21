// Original: isReloading
// Cleaned: isReloading
// Address: 0x0832B610


/* dice::ref2::world::SupplyDepot::isReloading() */

bool __thiscall dice::ref2::world::SupplyDepot::isReloading(SupplyDepot *this)

{
  return *(int *)(*(int *)(this + 0x104) + 0x16c) - *(int *)(*(int *)(this + 0x104) + 0x168) >> 2 !=
         0;
}

