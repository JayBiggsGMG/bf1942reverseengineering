/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::initMemory
 * Entry: 00323868
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::initMemory() */

void dice::ref2::geom::SkeletonCollisionMesh::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x38,0x3800,0,0);
  return;
}


