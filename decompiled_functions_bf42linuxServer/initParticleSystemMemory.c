// Original: initParticleSystemMemory
// Cleaned: initParticleSystemMemory
// Address: 0x083AFD20


/* dice::ref2::geom::ParticleSystem::initParticleSystemMemory() */

void __regparm3 dice::ref2::geom::ParticleSystem::initParticleSystemMemory(void)

{
  uint in_EDX;
  
  m_particleSystemMemoryPool = createMemoryPool((ref2 *)0xc0,0x30000,0,false,in_EDX);
  return;
}

