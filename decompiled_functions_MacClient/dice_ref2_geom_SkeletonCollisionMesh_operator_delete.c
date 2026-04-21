/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::operator.delete
 * Entry: 0086f54c
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::operator delete(void*) */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::operator_delete(SkeletonCollisionMesh *this,void *param_1)

{
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


