/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshTemplate::release
 * Entry: 0086924c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshTemplate::release() */

longlong __thiscall dice::ref2::geom::StandardMeshTemplate::release(StandardMeshTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x148) - 1;
  *(int *)(this + 0x148) = (int)lVar1;
  if ((lVar1 == 0) && (this != (StandardMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x78))();
  }
  return lVar1;
}


