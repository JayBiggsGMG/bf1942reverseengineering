/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::isHealing
 * Entry: 00160794
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::isHealing() */

uint __thiscall dice::ref2::world::SupplyDepot::isHealing(SupplyDepot *this)

{
  return ((uint)(byte)((0.0 < *(float *)(*(int *)(this + 0x10c) + 0x1cc)) << 2) << 0x1c) >> 0x1e;
}


