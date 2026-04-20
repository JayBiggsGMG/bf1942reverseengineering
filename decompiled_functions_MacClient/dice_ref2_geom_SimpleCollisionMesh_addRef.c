/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::addRef
 * Entry: 0085cb70
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::addRef() */

longlong __thiscall dice::ref2::geom::SimpleCollisionMesh::addRef(SimpleCollisionMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


