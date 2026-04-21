/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshLightSampling::release
 * Entry: 00862b40
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshLightSampling::release() */

longlong __thiscall
dice::ref2::geom::StandardMeshLightSampling::release(StandardMeshLightSampling *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (StandardMeshLightSampling *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


