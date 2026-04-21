/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::getPreferredPco
 * Entry: 0082a5d0
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::getPreferredPco() */

longlong __thiscall dice::ref2::world::FreeCamera::getPreferredPco(FreeCamera *this)

{
  if (this == (FreeCamera *)0x0) {
    return 0;
  }
  return (longlong)(int)this + 0x114;
}


