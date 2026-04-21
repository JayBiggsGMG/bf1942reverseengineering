/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::Weapon
 * Entry: 0066bf24
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::Weapon(dice::bf::ai::WeaponTemplate*) */

void __thiscall dice::bf::ai::Weapon::Weapon(Weapon *this,WeaponTemplate *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009677b8;
  *(undefined ***)this = &PTR_addRef_00968740;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(WeaponTemplate **)(this + 0xc) = param_1;
  return;
}


