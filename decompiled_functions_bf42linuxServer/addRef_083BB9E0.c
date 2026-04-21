// Original: addRef
// Cleaned: addRef
// Address: 0x083BB9E0


/* dice::ref2::geom::StandardMesh::addRef() */

void __thiscall dice::ref2::geom::StandardMesh::addRef(StandardMesh *this)

{
  *(int *)(this + 0x140) = *(int *)(this + 0x140) + 1;
  return;
}

