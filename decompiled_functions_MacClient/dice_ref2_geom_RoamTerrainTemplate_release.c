/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::release
 * Entry: 00855510
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::release() */

longlong __thiscall dice::ref2::geom::RoamTerrainTemplate::release(RoamTerrainTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (RoamTerrainTemplate *)0x0)) {
    ~RoamTerrainTemplate(this);
    operator_delete(this);
  }
  return lVar1;
}


