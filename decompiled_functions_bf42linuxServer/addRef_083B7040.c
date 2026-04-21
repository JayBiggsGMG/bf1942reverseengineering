// Original: addRef
// Cleaned: addRef
// Address: 0x083B7040


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::addRef() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::addRef(SkeletonCollisionMeshTemplate *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

