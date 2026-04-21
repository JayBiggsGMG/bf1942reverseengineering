/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::Particle::operator.delete
 * Entry: 0086f2e8
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::Particle::operator delete(void*) */

void __thiscall
dice::ref2::geom::ParticleSystem::Particle::operator_delete(Particle *this,void *param_1)

{
  (**(code **)(*ParticleSystem::mMemoryPool + 0x10))(ParticleSystem::mMemoryPool,this);
  return;
}


