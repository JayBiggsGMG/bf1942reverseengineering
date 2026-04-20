// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x083B0590


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::geom::ParticleSystem*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems =
           dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems;
      *(void **)((int)dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems + 4) =
           dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems;
      dice::ref2::geom::ParticleSystem::m_particleSystems =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::geom::ParticleSystem*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::geom::ParticleSystem::m_particleSystems =
           dice::ref2::geom::ParticleSystem::m_particleSystems;
      *(void **)((int)dice::ref2::geom::ParticleSystem::m_particleSystems + 4) =
           dice::ref2::geom::ParticleSystem::m_particleSystems;
    }
    if (param_1 == 0) {
      std::
      _List_base<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
      ::clear((_List_base<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
               *)&dice::ref2::geom::ParticleSystem::m_particleSystems);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::geom::ParticleSystem::m_particleSystems,0xc);
      std::
      _List_base<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
      ::clear((_List_base<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
               *)&dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::geom::ParticleSystem::m_projectedLightmapParticleSystems,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

