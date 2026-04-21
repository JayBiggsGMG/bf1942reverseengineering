/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::addRef
 * Entry: 00868c14
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::addRef() */

longlong __thiscall dice::ref2::geom::HeightMap::addRef(HeightMap *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


