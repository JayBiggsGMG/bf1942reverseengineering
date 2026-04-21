// Original: addRef
// Cleaned: addRef
// Address: 0x083D2BB0


/* dice::ref2::geom::SimpleCollisionMesh::addRef() */

void __thiscall dice::ref2::geom::SimpleCollisionMesh::addRef(SimpleCollisionMesh *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

