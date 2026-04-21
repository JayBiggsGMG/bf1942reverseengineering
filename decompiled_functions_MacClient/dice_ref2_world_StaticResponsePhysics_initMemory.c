/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::initMemory
 * Entry: 000405b0
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::initMemory() */

void dice::ref2::world::StaticResponsePhysics::initMemory(void)

{
  mMemoryPool = createMemoryPool(0x2c,0x2c000,0,0);
  return;
}


