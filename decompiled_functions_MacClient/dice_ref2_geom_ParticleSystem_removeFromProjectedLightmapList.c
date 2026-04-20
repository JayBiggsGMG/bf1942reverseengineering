/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::removeFromProjectedLightmapList
 * Entry: 0031fbac
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::removeFromProjectedLightmapList(dice::ref2::geom::ParticleSystem*)
    */

void dice::ref2::geom::ParticleSystem::removeFromProjectedLightmapList(ParticleSystem *param_1)

{
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = DAT_009c6f74;
  while( true ) {
    if (local_c[0] == &DAT_009c6f70) {
      return;
    }
    if (*(ParticleSystem **)(local_c[0] + 8) == param_1) break;
    local_c[0] = *(undefined **)(local_c[0] + 4);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,&m_projectedLightmapParticleSystems,local_c);
  return;
}


