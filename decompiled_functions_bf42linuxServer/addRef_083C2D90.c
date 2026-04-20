// Original: addRef
// Cleaned: addRef
// Address: 0x083C2D90


/* dice::ref2::geom::TreeMesh::addRef() */

void __thiscall dice::ref2::geom::TreeMesh::addRef(TreeMesh *this)

{
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}

