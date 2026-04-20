// Original: ~SkeletonCollisionMesh
// Cleaned: SkeletonCollisionMesh
// Address: 0x083B47A0


/* dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh(SkeletonCollisionMesh *this)

{
  *(undefined ***)this = &PTR_addRef_086f4c88;
  *(undefined ***)(this + 4) = &PTR_addRef_086f4cf8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4d10;
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  return;
}

