/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::addRef
 * Entry: 0086f328
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::addRef() */

longlong __thiscall dice::ref2::geom::ParticleSystem::addRef(ParticleSystem *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


