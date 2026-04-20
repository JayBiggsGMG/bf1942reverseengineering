// Original: BAPConObjectValidAiming
// Cleaned: BAPConObjectValidAiming
// Address: 0x085596E0


/* dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming(unsigned int, unsigned int,
   dice::bf::ai::BAPVariable<bool>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming
          (BAPConObjectValidAiming *this,uint param_1,uint param_2,BAPVariable *param_3,
          BAPVariable *param_4)

{
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c848;
  *(uint *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 4) = 0;
  Aimer::Aimer((Aimer *)(this + 0x10));
  *(BAPVariable **)(this + 0x90) = param_3;
  *(BAPVariable **)(this + 0x94) = param_4;
  return;
}

