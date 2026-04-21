/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::release
 * Entry: 0085692c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::release() */

longlong __thiscall dice::ref2::geom::PatchTerrainTemplate::release(PatchTerrainTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PatchTerrainTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


