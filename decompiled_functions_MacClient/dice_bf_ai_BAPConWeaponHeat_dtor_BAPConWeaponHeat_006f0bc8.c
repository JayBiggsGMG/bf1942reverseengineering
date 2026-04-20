/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConWeaponHeat::~BAPConWeaponHeat
 * Entry: 006f0bc8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConWeaponHeat::~BAPConWeaponHeat() */

void __thiscall dice::bf::ai::BAPConWeaponHeat::~BAPConWeaponHeat(BAPConWeaponHeat *this)

{
  *(undefined ***)this = &PTR_evaluate_00944d50;
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConWeaponHeat *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_00a98144 == (BAPConWeaponHeat *)0x0) {
        DAT_00a98144 = this + -4;
        DAT_00a98148 = DAT_00a98144;
      }
      else {
        *(BAPConWeaponHeat **)DAT_00a98148 = this + -4;
        DAT_00a98148 = *(BAPConWeaponHeat **)DAT_00a98148;
      }
      *(int *)DAT_00a98148 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


