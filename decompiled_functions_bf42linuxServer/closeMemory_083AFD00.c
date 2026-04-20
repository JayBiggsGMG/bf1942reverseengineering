// Original: closeMemory
// Cleaned: closeMemory
// Address: 0x083AFD00


/* dice::ref2::geom::ParticleSystem::closeMemory() */

void dice::ref2::geom::ParticleSystem::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))(mMemoryPool);
  return;
}

