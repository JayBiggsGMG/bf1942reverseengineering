/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConWeaponMagAmmo::~BAPConWeaponMagAmmo
 * Entry: 006f105c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConWeaponMagAmmo::~BAPConWeaponMagAmmo() */

void __thiscall dice::bf::ai::BAPConWeaponMagAmmo::~BAPConWeaponMagAmmo(BAPConWeaponMagAmmo *this)

{
  *(undefined ***)this = &PTR_evaluate_00944d68;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConWeaponMagAmmo *)0x0) {
    if (s_pool == 0x14) {
      if (DAT_00a9818c == (BAPConWeaponMagAmmo *)0x0) {
        DAT_00a9818c = this + -4;
        DAT_00a98190 = DAT_00a9818c;
      }
      else {
        *(BAPConWeaponMagAmmo **)DAT_00a98190 = this + -4;
        DAT_00a98190 = *(BAPConWeaponMagAmmo **)DAT_00a98190;
      }
      *(int *)DAT_00a98190 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


