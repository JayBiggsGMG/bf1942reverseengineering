/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getStateBits
 * Entry: 000df70c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getStateBits() */

undefined2 __thiscall dice::ref2::world::BFSoldier::getStateBits(BFSoldier *this)

{
  getIsZoomed(this);
  getInhibtAltFire(this);
  getRecoilState(this);
  return *(undefined2 *)(this + 0x3f6);
}


