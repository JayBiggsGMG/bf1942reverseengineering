/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainModule::release
 * Entry: 00856a1c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainModule::release() */

longlong __thiscall dice::ref2::geom::PatchTerrainModule::release(PatchTerrainModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


