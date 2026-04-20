// Original: addRef
// Cleaned: addRef
// Address: 0x083C9DA0


/* dice::ref2::geom::GridCollisionMesh::addRef() */

void __thiscall dice::ref2::geom::GridCollisionMesh::addRef(GridCollisionMesh *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

