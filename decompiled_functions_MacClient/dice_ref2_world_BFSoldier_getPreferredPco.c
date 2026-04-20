/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getPreferredPco
 * Entry: 0081b408
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getPreferredPco() */

longlong __thiscall dice::ref2::world::BFSoldier::getPreferredPco(BFSoldier *this)

{
  if (this == (BFSoldier *)0x0) {
    return 0;
  }
  return (longlong)(int)this + 0x110;
}


