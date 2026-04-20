// Original: removeFromProjectedLightmapList
// Cleaned: removeFromProjectedLightmapList
// Address: 0x083B04D0


/* dice::ref2::geom::ParticleSystem::removeFromProjectedLightmapList(dice::ref2::geom::ParticleSystem*)
    */

void dice::ref2::geom::ParticleSystem::removeFromProjectedLightmapList(ParticleSystem *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)*m_projectedLightmapParticleSystems;
  while( true ) {
    if (piVar1 == m_projectedLightmapParticleSystems) {
      return;
    }
    if ((ParticleSystem *)piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  std::__default_alloc_template<true,0>::deallocate(piVar1,0xc);
  return;
}

