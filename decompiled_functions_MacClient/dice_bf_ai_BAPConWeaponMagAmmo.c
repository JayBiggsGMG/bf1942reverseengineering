/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo
 * Entry: 006f0df4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*,
   dice::bf::ai::BAPVariable<int>*, __bool8) */

void __thiscall
dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo
          (BAPConWeaponMagAmmo *this,undefined4 param_1,undefined4 param_2,
          BAPConWeaponMagAmmo param_4)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944d68;
  this[0xc] = param_4;
  *(undefined4 *)(this + 0x10) = param_2;
  return;
}


