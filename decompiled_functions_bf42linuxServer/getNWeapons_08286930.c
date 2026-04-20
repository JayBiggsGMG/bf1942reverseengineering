// Original: getNWeapons
// Cleaned: getNWeapons
// Address: 0x08286930


/* dice::ref2::world::BFSoldier::getNWeapons() */

int __thiscall dice::ref2::world::BFSoldier::getNWeapons(BFSoldier *this)

{
  return *(int *)(this + 0x114) - *(int *)(this + 0x110) >> 2;
}

