/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::queryInterface
 * Entry: 00869a30
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::queryInterface(unsigned int) const */

ParticleSystemTemplate * __thiscall
dice::ref2::geom::ParticleSystemTemplate::queryInterface(ParticleSystemTemplate *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 2)) && (param_1 != 0x17701fff)) {
    this = (ParticleSystemTemplate *)0x0;
  }
  return this;
}


