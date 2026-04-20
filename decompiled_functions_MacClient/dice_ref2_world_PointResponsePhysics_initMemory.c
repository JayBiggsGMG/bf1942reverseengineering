/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::initMemory
 * Entry: 0003895c
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::initMemory() */

void dice::ref2::world::PointResponsePhysics::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x7c,0x7c000,0,0);
  return;
}


