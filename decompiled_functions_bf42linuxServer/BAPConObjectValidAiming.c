// Original: BAPConObjectValidAiming
// Cleaned: BAPConObjectValidAiming
// Address: 0x08559640


/* dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming(unsigned int,
   dice::bf::ai::BAPVariable<bool>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming
          (BAPConObjectValidAiming *this,uint param_1,BAPVariable *param_2,BAPVariable *param_3)

{
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c848;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  Aimer::Aimer((Aimer *)(this + 0x10));
  *(BAPVariable **)(this + 0x90) = param_2;
  *(BAPVariable **)(this + 0x94) = param_3;
  return;
}

