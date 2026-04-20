/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::queryInterface
 * Entry: 0086f33c
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::queryInterface(unsigned int) const */

ParticleSystem * __thiscall
dice::ref2::geom::ParticleSystem::queryInterface(ParticleSystem *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x492fe0fe)) && (param_1 != 0xadcbf4fc)) {
    this = (ParticleSystem *)0x0;
  }
  return this;
}


