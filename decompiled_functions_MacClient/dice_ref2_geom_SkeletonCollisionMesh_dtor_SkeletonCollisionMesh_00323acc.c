/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh
 * Entry: 00323acc
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh(SkeletonCollisionMesh *this)

{
  *(undefined ***)this = &PTR_addRef_00921060;
  *(undefined ***)(this + 4) = &PTR_addRef_009210d0;
  *(undefined ***)(this + 8) = &PTR_addRef_009210e8;
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


