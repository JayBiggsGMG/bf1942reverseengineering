// Original: getPoseCameraPosition
// Cleaned: getPoseCameraPosition
// Address: 0x08284E70


/* dice::ref2::world::BFSoldier::getPoseCameraPosition(dice::ref2::world::SoldierPose) const */

int __thiscall dice::ref2::world::BFSoldier::getPoseCameraPosition(BFSoldier *this,int param_2)

{
  return param_2 * 0xc + *(int *)(this + 0x4c) + 0x1a4;
}

