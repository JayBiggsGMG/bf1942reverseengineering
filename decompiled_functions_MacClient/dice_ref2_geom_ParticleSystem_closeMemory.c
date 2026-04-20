/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::closeMemory
 * Entry: 0031de5c
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::closeMemory() */

void dice::ref2::geom::ParticleSystem::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))();
  return;
}


