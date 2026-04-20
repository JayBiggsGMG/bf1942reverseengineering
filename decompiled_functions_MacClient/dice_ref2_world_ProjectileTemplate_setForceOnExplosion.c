/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::setForceOnExplosion
 * Entry: 008239ec
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::setForceOnExplosion(float) */

void __thiscall
dice::ref2::world::ProjectileTemplate::setForceOnExplosion(ProjectileTemplate *this,float param_1)

{
  *(float *)(this + 0x200) = param_1;
  return;
}


