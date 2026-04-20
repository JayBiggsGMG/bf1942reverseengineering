/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::closeMemory
 * Entry: 003238b0
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::closeMemory() */

void dice::ref2::geom::SkeletonCollisionMesh::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))();
  return;
}


