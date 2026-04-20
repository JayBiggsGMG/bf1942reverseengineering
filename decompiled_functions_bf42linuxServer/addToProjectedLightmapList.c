// Original: addToProjectedLightmapList
// Cleaned: addToProjectedLightmapList
// Address: 0x083B0480


/* dice::ref2::geom::ParticleSystem::addToProjectedLightmapList(dice::ref2::geom::ParticleSystem*)
    */

void dice::ref2::geom::ParticleSystem::addToProjectedLightmapList(ParticleSystem *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = m_projectedLightmapParticleSystems;
  piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  if (piVar2 != (int *)0xfffffff8) {
    piVar2[2] = (int)param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

