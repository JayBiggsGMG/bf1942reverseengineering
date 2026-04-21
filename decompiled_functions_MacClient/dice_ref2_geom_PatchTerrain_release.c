/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::release
 * Entry: 00857ad0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::release() */

longlong __thiscall dice::ref2::geom::PatchTerrain::release(PatchTerrain *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PatchTerrain *)0x0)) {
    (**(code **)(*(int *)this + 0x90))();
  }
  return lVar1;
}


