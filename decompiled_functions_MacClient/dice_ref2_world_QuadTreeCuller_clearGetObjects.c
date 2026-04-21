/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::clearGetObjects
 * Entry: 001a905c
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::clearGetObjects() */

void __thiscall dice::ref2::world::QuadTreeCuller::clearGetObjects(QuadTreeCuller *this)

{
  *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
  return;
}


