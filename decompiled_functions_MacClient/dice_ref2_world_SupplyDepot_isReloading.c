/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::isReloading
 * Entry: 001607e4
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::isReloading() */

ulonglong __thiscall dice::ref2::world::SupplyDepot::isReloading(SupplyDepot *this)

{
  return ((-(ulonglong)*(uint *)(*(int *)(this + 0x10c) + 0x1ac) |
          (ulonglong)*(uint *)(*(int *)(this + 0x10c) + 0x1ac)) << 0x20) >> 0x3f;
}


