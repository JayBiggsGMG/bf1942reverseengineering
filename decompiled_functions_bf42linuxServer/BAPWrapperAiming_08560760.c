// Original: BAPWrapperAiming
// Cleaned: BAPWrapperAiming
// Address: 0x08560760


/* dice::bf::ai::BAPWrapperAiming::BAPWrapperAiming(dice::bf::ai::BAPVariable<dice::ref2::Vec3>*,
   dice::bf::ai::BAPVariable<bool>*, unsigned int, unsigned int, bool) */

void __thiscall
dice::bf::ai::BAPWrapperAiming::BAPWrapperAiming
          (BAPWrapperAiming *this,BAPVariable *param_1,BAPVariable *param_2,uint param_3,
          uint param_4,bool param_5)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_execute_0870ce88;
  Aimer::Aimer((Aimer *)(this + 0x14));
  *(BAPVariable **)(this + 0x94) = param_1;
  *(BAPVariable **)(this + 0x98) = param_2;
  *(uint *)(this + 0x9c) = param_3;
  *(uint *)(this + 0xa0) = param_4;
  this[0xa4] = (BAPWrapperAiming)param_5;
  return;
}

