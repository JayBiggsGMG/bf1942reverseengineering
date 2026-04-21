/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::~ParticleSystem
 * Entry: 0031e29c
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::~ParticleSystem() */

void __thiscall dice::ref2::geom::ParticleSystem::~ParticleSystem(ParticleSystem *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ParticleSystem *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_00920e90;
  clear(this);
  ParticleSystemTemplate::removeInstance(*(ParticleSystemTemplate **)(this + 8),this);
  removeFromList(this);
  removeFromProjectedLightmapList(this);
  local_18[0] = this + 0x7c;
  local_1c = *(undefined4 *)(this + 0x80);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x78,&local_1c,local_18);
  (**(code **)(*m_particleSystemMemoryPool + 0x10))(m_particleSystemMemoryPool,(longlong)(int)this);
  return;
}


