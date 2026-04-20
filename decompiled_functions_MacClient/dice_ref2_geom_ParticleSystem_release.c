/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::release
 * Entry: 00815828
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::release() */

longlong __thiscall dice::ref2::geom::ParticleSystem::release(ParticleSystem *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ParticleSystem *)0x0)) {
    (**(code **)(*(int *)this + 0x34))();
  }
  return lVar1;
}


