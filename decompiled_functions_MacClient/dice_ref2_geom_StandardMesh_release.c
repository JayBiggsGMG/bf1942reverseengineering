/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::release
 * Entry: 0086fb5c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::release() */

longlong __thiscall dice::ref2::geom::StandardMesh::release(StandardMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x144) - 1;
  *(int *)(this + 0x144) = (int)lVar1;
  if ((lVar1 == 0) && (this != (StandardMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


