/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::operator.delete
 * Entry: 0086f408
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::operator delete(void*) */

void __thiscall
dice::ref2::geom::ParticleSystem::operator_delete(ParticleSystem *this,void *param_1)

{
  (**(code **)(*m_particleSystemMemoryPool + 0x10))(m_particleSystemMemoryPool,this);
  return;
}


