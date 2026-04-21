// Original: BAPConWeaponTargetReachable
// Cleaned: BAPConWeaponTargetReachable
// Address: 0x0855CC60


/* dice::bf::ai::BAPConWeaponTargetReachable::BAPConWeaponTargetReachable(dice::bf::ai::BAPVariable<dice::ref2::Vec3>*,
   dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*, dice::bf::ai::BAPVariable<unsigned int>*) */

void __thiscall
dice::bf::ai::BAPConWeaponTargetReachable::BAPConWeaponTargetReachable
          (BAPConWeaponTargetReachable *this,BAPVariable *param_1,BAPVariable *param_2,
          BAPVariable *param_3)

{
  Aimer *this_00;
  
  *(BAPVariable **)(this + 8) = param_2;
  *(undefined ***)this = &PTR_evaluate_0870ca58;
  *(BAPVariable **)(this + 0xc) = param_3;
  *(undefined4 *)(this + 4) = 0;
  *(BAPVariable **)(this + 0x10) = param_1;
  this_00 = operator_new(0x80);
  Aimer::Aimer(this_00);
  *(Aimer **)(this + 0x14) = this_00;
  return;
}

