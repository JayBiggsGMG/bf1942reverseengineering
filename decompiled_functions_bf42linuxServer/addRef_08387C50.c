// Original: addRef
// Cleaned: addRef
// Address: 0x08387C50


/* dice::ref2::geom::AnimatedMesh::addRef() */

void __thiscall dice::ref2::geom::AnimatedMesh::addRef(AnimatedMesh *this)

{
  *(int *)(this + 0x144) = *(int *)(this + 0x144) + 1;
  return;
}

