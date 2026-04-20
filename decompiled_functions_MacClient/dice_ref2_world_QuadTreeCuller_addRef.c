/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::addRef
 * Entry: 00833d54
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::addRef() */

longlong __thiscall dice::ref2::world::QuadTreeCuller::addRef(QuadTreeCuller *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


