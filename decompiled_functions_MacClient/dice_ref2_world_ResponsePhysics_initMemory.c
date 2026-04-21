/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::initMemory
 * Entry: 00039f04
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::initMemory() */

void dice::ref2::world::ResponsePhysics::initMemory(void)

{
  mMemoryPool = createMemoryPool(0xe4,0xe4000,0,0);
  return;
}


