// Original: BAPInfoWrapper
// Cleaned: BAPInfoWrapper
// Address: 0x0855EFF0


/* dice::bf::ai::BAPInfoWrapper::BAPInfoWrapper(dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPInfoWrapper::BAPInfoWrapper(BAPInfoWrapper *this,BAPStatement *param_1,int param_2)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(BAPStatement **)(this + 0x14) = param_1;
  *(undefined ***)this = &PTR_execute_0870cc48;
  *(int *)(this + 0x10) = param_2;
  return;
}

