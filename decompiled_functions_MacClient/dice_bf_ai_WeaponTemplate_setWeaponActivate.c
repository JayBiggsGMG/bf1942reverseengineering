/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplate::setWeaponActivate
 * Entry: 008eb8bc
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplate::setWeaponActivate(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::WeaponTemplate::setWeaponActivate(WeaponTemplate *this,undefined8 param_2)

{
  *(int *)(this + 0x40) = (int)param_2;
  return param_2;
}


