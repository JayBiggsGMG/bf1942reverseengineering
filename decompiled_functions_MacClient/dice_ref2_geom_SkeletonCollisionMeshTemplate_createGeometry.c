/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::createGeometry
 * Entry: 00324dc8
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::createGeometry() */

longlong __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::createGeometry(SkeletonCollisionMeshTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*SkeletonCollisionMesh::mMemoryPool + 0xc))
                    (SkeletonCollisionMesh::mMemoryPool,0x38);
  if (lVar1 != 0) {
    SkeletonCollisionMesh::SkeletonCollisionMesh((SkeletonCollisionMesh *)lVar1,this);
  }
  return lVar1;
}


