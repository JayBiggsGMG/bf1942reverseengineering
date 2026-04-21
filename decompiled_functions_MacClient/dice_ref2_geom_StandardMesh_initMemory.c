/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::initMemory
 * Entry: 0032513c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::initMemory() */

void dice::ref2::geom::StandardMesh::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x148,0x148000,0,0);
  return;
}


