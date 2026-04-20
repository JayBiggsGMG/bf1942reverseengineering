/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::isRepairing
 * Entry: 001607cc
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::isRepairing() */

ulonglong __thiscall dice::ref2::world::SupplyDepot::isRepairing(SupplyDepot *this)

{
  return ((-(ulonglong)*(uint *)(*(int *)(this + 0x10c) + 0x208) |
          (ulonglong)*(uint *)(*(int *)(this + 0x10c) + 0x208)) << 0x20) >> 0x3f;
}


