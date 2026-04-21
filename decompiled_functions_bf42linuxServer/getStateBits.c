// Original: getStateBits
// Cleaned: getStateBits
// Address: 0x08285230


/* dice::ref2::world::BFSoldier::getStateBits() */

undefined2 __thiscall dice::ref2::world::BFSoldier::getStateBits(BFSoldier *this)

{
  getIsZoomed();
  getInhibtAltFire();
  getRecoilState();
  return *(undefined2 *)(this + 0x3e6);
}

