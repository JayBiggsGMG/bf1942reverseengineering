/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::createGeometry
 * Entry: 00320f34
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::createGeometry() */

ParticleSystem * __thiscall
dice::ref2::geom::ParticleSystemTemplate::createGeometry(ParticleSystemTemplate *this)

{
  char cVar2;
  longlong lVar1;
  uint local_20;
  ParticleSystem *local_1c [7];
  
  if ((this[0x24] == (ParticleSystemTemplate)0x0) && (cVar2 = build(this), cVar2 == '\0')) {
    return (ParticleSystem *)0x0;
  }
  lVar1 = (**(code **)(*ParticleSystem::m_particleSystemMemoryPool + 0xc))
                    (ParticleSystem::m_particleSystemMemoryPool,200);
  local_1c[0] = (ParticleSystem *)lVar1;
  if (lVar1 != 0) {
    ParticleSystem::ParticleSystem(local_1c[0],this);
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0xc,local_1c,local_20);
  return local_1c[0];
}


