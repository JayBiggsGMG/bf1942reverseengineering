/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmReal::getFakeFire
 * Entry: 0066d4a8
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmReal::getFakeFire() */

void __thiscall dice::bf::ai::WeaponFireArmReal::getFakeFire(WeaponFireArmReal *this)

{
  ref2::world::FireArms::getFakeFire(*(FireArms **)(this + 0x14));
  return;
}


