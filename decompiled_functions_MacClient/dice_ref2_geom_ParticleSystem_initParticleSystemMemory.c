/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::initParticleSystemMemory
 * Entry: 0031de98
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::initParticleSystemMemory() */

void dice::ref2::geom::ParticleSystem::initParticleSystemMemory(void)

{
  m_particleSystemMemoryPool = createMemoryPool(200,0x32000,0,0);
  return;
}


