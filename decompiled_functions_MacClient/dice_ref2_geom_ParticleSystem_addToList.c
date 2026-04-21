/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::addToList
 * Entry: 0031fc18
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::addToList(dice::ref2::geom::ParticleSystem*) */

void dice::ref2::geom::ParticleSystem::addToList(ParticleSystem *param_1)

{
  ParticleSystem *pPStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_009c6f58;
  pPStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&m_particleSystems,local_c,&stack0x00000018);
  return;
}


