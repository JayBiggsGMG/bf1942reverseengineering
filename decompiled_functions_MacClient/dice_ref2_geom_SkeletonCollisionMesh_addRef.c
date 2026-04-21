/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::addRef
 * Entry: 0086f6b8
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::addRef() */

longlong __thiscall dice::ref2::geom::SkeletonCollisionMesh::addRef(SkeletonCollisionMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


