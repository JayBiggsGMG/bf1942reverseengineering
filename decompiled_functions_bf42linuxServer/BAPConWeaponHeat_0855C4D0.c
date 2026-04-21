// Original: BAPConWeaponHeat
// Cleaned: BAPConWeaponHeat
// Address: 0x0855C4D0


/* dice::bf::ai::BAPConWeaponHeat::BAPConWeaponHeat(dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*,
   float, float) */

void __thiscall
dice::bf::ai::BAPConWeaponHeat::BAPConWeaponHeat
          (BAPConWeaponHeat *this,BAPVariable *param_1,float param_2,float param_3)

{
  *(BAPVariable **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c9d8;
  *(float *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0x10) = param_3;
  this[0x14] = (BAPConWeaponHeat)0x0;
  return;
}

