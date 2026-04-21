/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmReal::setFakeFire
 * Entry: 0066d480
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmReal::setFakeFire(__bool8) */

void __thiscall
dice::bf::ai::WeaponFireArmReal::setFakeFire(WeaponFireArmReal *this,undefined1 param_2)

{
  ref2::world::FireArms::setFakeFire(*(FireArms **)(this + 0x14),param_2);
  return;
}


