/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::setRadius
 * Entry: 00823924
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::setRadius(int) */

void __thiscall
dice::ref2::world::ProjectileTemplate::setRadius(ProjectileTemplate *this,int param_1)

{
  *(float *)(this + 0x1e0) =
       (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0);
  return;
}


