/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::setWeaponFire
 * Entry: 008eb8d0
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::setWeaponFire(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::WeaponTemplate::setWeaponFire(WeaponTemplate *this,undefined8 param_2)

{
  *(int *)(this + 0x44) = (int)param_2;
  return param_2;
}


