/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::closeMemory
 * Entry: 00325188
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::closeMemory() */

void dice::ref2::geom::StandardMesh::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))();
  return;
}


