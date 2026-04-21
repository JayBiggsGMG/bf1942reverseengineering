/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::initMemory
 * Entry: 0031de10
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::initMemory() */

void dice::ref2::geom::ParticleSystem::initMemory(void)

{
  mMemoryPool = createMemoryPool(0xa4,0x29000,0,0);
  return;
}


