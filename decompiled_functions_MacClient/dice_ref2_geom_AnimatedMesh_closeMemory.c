/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::closeMemory
 * Entry: 002f74ec
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::closeMemory() */

void dice::ref2::geom::AnimatedMesh::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))();
  return;
}


