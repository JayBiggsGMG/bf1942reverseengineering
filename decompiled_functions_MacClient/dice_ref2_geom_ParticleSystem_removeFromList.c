/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::removeFromList
 * Entry: 0031fc60
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::removeFromList(dice::ref2::geom::ParticleSystem*) */

void dice::ref2::geom::ParticleSystem::removeFromList(ParticleSystem *param_1)

{
  ParticleSystem *pPStack00000018;
  undefined1 local_10;
  undefined4 local_8;
  
  local_8 = CONCAT13(local_10,local_8._1_3_);
  pPStack00000018 = param_1;
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>
            (&m_particleSystems,local_8);
  return;
}


