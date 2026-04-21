/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConWeaponHeat::BAPConWeaponHeat
 * Entry: 006f0b38
 * Naming: semantic
 */


/* dice::bf::ai::BAPConWeaponHeat::BAPConWeaponHeat(dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*,
   float, float) */

void __thiscall
dice::bf::ai::BAPConWeaponHeat::BAPConWeaponHeat
          (BAPConWeaponHeat *this,BAPVariable *param_1,float param_2,float param_3)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(BAPVariable **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944d50;
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x10) = param_3;
  this[0x14] = (BAPConWeaponHeat)0x0;
  return;
}


