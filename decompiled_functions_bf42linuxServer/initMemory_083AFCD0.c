// Original: initMemory
// Cleaned: initMemory
// Address: 0x083AFCD0


/* dice::ref2::geom::ParticleSystem::initMemory() */

void __thiscall dice::ref2::geom::ParticleSystem::initMemory(ParticleSystem *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x5c,0x17000,0,false,in_EAX);
  return;
}

