/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::closeParticleSystemMemory
 * Entry: 0031dee4
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::closeParticleSystemMemory() */

void dice::ref2::geom::ParticleSystem::closeParticleSystemMemory(void)

{
  (**(code **)(*m_particleSystemMemoryPool + 4))();
  return;
}


