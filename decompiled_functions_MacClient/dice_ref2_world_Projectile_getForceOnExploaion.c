/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::getForceOnExploaion
 * Entry: 0015cd98
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::getForceOnExploaion() */

double __thiscall dice::ref2::world::Projectile::getForceOnExploaion(Projectile *this)

{
  return (double)*(float *)(*(int *)(this + 0x4c) + 0x200);
}


