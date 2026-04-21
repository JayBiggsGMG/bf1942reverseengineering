/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getAmmoInActiveMag
 * Entry: 000eacb4
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getAmmoInActiveMag() */

undefined4 __thiscall dice::ref2::world::FireArms::getAmmoInActiveMag(FireArms *this)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)mags(this);
  return *puVar1;
}


