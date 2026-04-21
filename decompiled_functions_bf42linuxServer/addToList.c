// Original: addToList
// Cleaned: addToList
// Address: 0x083B0530


/* dice::ref2::geom::ParticleSystem::addToList(dice::ref2::geom::ParticleSystem*) */

void dice::ref2::geom::ParticleSystem::addToList(ParticleSystem *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = m_particleSystems;
  piVar2 = (int *)std::
                  list<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
                  ::_M_create_node((list<dice::ref2::geom::ParticleSystem*,std::allocator<dice::ref2::geom::ParticleSystem*>>
                                    *)&m_particleSystems,&param_1);
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

