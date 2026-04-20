/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullHeightMap::addRef
 * Entry: 00878d50
 * Naming: semantic
 */


/* dice::ref2::geom::NullHeightMap::addRef() */

longlong __thiscall dice::ref2::geom::NullHeightMap::addRef(NullHeightMap *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


