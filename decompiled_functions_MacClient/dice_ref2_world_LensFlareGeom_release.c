/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::release
 * Entry: 00812388
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::release() */

longlong __thiscall dice::ref2::world::LensFlareGeom::release(LensFlareGeom *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (LensFlareGeom *)0x0)) {
    ~LensFlareGeom(this);
    operator_delete(this);
  }
  return lVar1;
}


