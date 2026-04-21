/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::getLatestCollision
 * Entry: 0086f590
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::getLatestCollision(int&) const */

longlong __thiscall
dice::ref2::geom::SkeletonCollisionMesh::getLatestCollision
          (SkeletonCollisionMesh *this,int *param_1)

{
  *param_1 = *(int *)(this + 0x30);
  return (longlong)(int)this + 0x24;
}


