/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::release
 * Entry: 0086f668
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::release() */

longlong __thiscall dice::ref2::geom::SkeletonCollisionMesh::release(SkeletonCollisionMesh *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SkeletonCollisionMesh *)0x0)) {
    (**(code **)(*(int *)this + 0x44))();
  }
  return lVar1;
}


