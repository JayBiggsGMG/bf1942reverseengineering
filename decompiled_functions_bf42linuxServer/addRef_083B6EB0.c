// Original: addRef
// Cleaned: addRef
// Address: 0x083B6EB0


/* dice::ref2::geom::SkeletonCollisionMesh::addRef() */

void __thiscall dice::ref2::geom::SkeletonCollisionMesh::addRef(SkeletonCollisionMesh *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

