/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getPoseCameraPosition
 * Entry: 000df2b4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getPoseCameraPosition(dice::ref2::world::SoldierPose) const */

longlong __thiscall
dice::ref2::world::BFSoldier::getPoseCameraPosition(BFSoldier *this,longlong param_2)

{
  return (ulonglong)*(uint *)(this + 0x4c) + param_2 * 0xc + 0x1e4;
}


