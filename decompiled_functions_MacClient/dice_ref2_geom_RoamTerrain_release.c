/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::release
 * Entry: 00855c60
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::release() */

longlong __thiscall dice::ref2::geom::RoamTerrain::release(RoamTerrain *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x18) - 1;
  *(int *)(this + 0x18) = (int)lVar1;
  if ((lVar1 == 0) && (this != (RoamTerrain *)0x0)) {
    ~RoamTerrain(this);
    operator_delete(this);
  }
  return lVar1;
}


