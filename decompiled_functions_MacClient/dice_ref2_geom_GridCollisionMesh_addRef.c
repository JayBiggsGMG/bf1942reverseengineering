/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::addRef
 * Entry: 00859ef8
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::addRef() */

longlong __thiscall dice::ref2::geom::GridCollisionMesh::addRef(GridCollisionMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


