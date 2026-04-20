/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::release
 * Entry: 00874a64
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::release() */

longlong __thiscall dice::ref2::geom::TreeMesh::release(TreeMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x14) - 1;
  *(int *)(this + 0x14) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TreeMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x44))();
  }
  return lVar1;
}


