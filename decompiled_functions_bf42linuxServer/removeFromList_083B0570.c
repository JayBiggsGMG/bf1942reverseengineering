// Original: removeFromList
// Cleaned: removeFromList
// Address: 0x083B0570


/* dice::ref2::geom::ParticleSystem::removeFromList(dice::ref2::geom::ParticleSystem*) */

void dice::ref2::geom::ParticleSystem::removeFromList(ParticleSystem *param_1)

{
  std::list<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>::
  remove((list<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
          *)&m_particleSystems,(char *)&param_1);
  return;
}

