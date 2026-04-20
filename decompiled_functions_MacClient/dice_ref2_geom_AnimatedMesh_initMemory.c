/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::initMemory
 * Entry: 002f74a0
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::initMemory() */

void dice::ref2::geom::AnimatedMesh::initMemory(void)

{
  mMemoryPool = createMemoryPool(400,0x64000,0,0);
  return;
}


