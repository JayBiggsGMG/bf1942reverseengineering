/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::addRef
 * Entry: 0082c8e4
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::addRef() */

longlong __thiscall dice::ref2::world::BinTreeCuller::addRef(BinTreeCuller *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


