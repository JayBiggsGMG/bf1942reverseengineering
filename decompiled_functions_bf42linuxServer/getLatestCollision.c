// Original: getLatestCollision
// Cleaned: getLatestCollision
// Address: 0x083B6FC0


/* dice::ref2::geom::SkeletonCollisionMesh::getLatestCollision(int&) const */

SkeletonCollisionMesh * __thiscall
dice::ref2::geom::SkeletonCollisionMesh::getLatestCollision
          (SkeletonCollisionMesh *this,int *param_1)

{
  *param_1 = *(int *)(this + 0x30);
  return this + 0x24;
}

