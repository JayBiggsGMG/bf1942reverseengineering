/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::getActiveCamera
 * Entry: 0082a5f0
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::getActiveCamera() */

longlong __thiscall dice::ref2::world::FreeCamera::getActiveCamera(FreeCamera *this)

{
  if (this == (FreeCamera *)0x0) {
    return 0;
  }
  return (longlong)(int)this + 0x10c;
}


