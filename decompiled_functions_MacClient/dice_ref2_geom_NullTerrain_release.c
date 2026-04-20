/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullTerrain::release
 * Entry: 00878aa8
 * Naming: semantic
 */


/* dice::ref2::geom::NullTerrain::release() */

longlong __thiscall dice::ref2::geom::NullTerrain::release(NullTerrain *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


