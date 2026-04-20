// Original: closeParticleSystemMemory
// Cleaned: closeParticleSystemMemory
// Address: 0x083AFD50


/* dice::ref2::geom::ParticleSystem::closeParticleSystemMemory() */

void dice::ref2::geom::ParticleSystem::closeParticleSystemMemory(void)

{
  (**(code **)(*m_particleSystemMemoryPool + 4))(m_particleSystemMemoryPool);
  return;
}

