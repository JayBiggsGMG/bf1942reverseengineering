// Original: ~ParticleSystem
// Cleaned: ParticleSystem
// Address: 0x083B0210


/* dice::ref2::geom::ParticleSystem::~ParticleSystem() */

void __thiscall dice::ref2::geom::ParticleSystem::~ParticleSystem(ParticleSystem *this)

{
  *(undefined ***)this = &PTR_addRef_086f49a8;
  clear(this);
  ParticleSystemTemplate::removeInstance(*(ParticleSystemTemplate **)(this + 8),this);
  removeFromList(this);
  removeFromProjectedLightmapList(this);
  std::
  _List_base<dice::ref2::geom::ParticleSystem::Particle*,std::allocator<dice::ref2::geom::ParticleSystem::Particle*>>
  ::clear((_List_base<dice::ref2::geom::ParticleSystem::Particle*,std::allocator<dice::ref2::geom::ParticleSystem::Particle*>>
           *)(this + 0x78));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x78),0xc);
  (**(code **)(*m_particleSystemMemoryPool + 0x10))(m_particleSystemMemoryPool,this);
  return;
}

