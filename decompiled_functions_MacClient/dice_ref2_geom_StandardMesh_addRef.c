/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::addRef
 * Entry: 0086fbac
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::addRef() */

longlong __thiscall dice::ref2::geom::StandardMesh::addRef(StandardMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x144);
  *(int *)(this + 0x144) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


