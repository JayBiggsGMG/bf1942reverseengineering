/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::release
 * Entry: 00859ea8
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::release() */

longlong __thiscall dice::ref2::geom::GridCollisionMesh::release(GridCollisionMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GridCollisionMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return lVar1;
}


