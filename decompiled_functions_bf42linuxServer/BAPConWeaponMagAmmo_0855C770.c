// Original: BAPConWeaponMagAmmo
// Cleaned: BAPConWeaponMagAmmo
// Address: 0x0855C770


/* dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*,
   dice::bf::ai::BAPVariable<int>*, bool) */

void __thiscall
dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo
          (BAPConWeaponMagAmmo *this,BAPVariable *param_1,BAPVariable *param_2,bool param_3)

{
  *(BAPVariable **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870ca08;
  this[0xc] = (BAPConWeaponMagAmmo)param_3;
  *(undefined4 *)(this + 4) = 0;
  *(BAPVariable **)(this + 0x10) = param_2;
  return;
}

