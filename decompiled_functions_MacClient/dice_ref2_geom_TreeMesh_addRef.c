/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::addRef
 * Entry: 00874ab4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::addRef() */

longlong __thiscall dice::ref2::geom::TreeMesh::addRef(TreeMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x14);
  *(int *)(this + 0x14) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


