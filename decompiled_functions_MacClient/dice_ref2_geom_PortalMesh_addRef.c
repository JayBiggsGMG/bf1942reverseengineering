/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::addRef
 * Entry: 0085b49c
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::addRef() */

longlong __thiscall dice::ref2::geom::PortalMesh::addRef(PortalMesh *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


