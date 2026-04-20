/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::addToProjectedLightmapList
 * Entry: 0031fb64
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::addToProjectedLightmapList(dice::ref2::geom::ParticleSystem*)
    */

void dice::ref2::geom::ParticleSystem::addToProjectedLightmapList(ParticleSystem *param_1)

{
  ParticleSystem *pPStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_009c6f70;
  pPStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&m_projectedLightmapParticleSystems,local_c,&stack0x00000018);
  return;
}


