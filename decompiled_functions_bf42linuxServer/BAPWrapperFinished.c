// Original: BAPWrapperFinished
// Cleaned: BAPWrapperFinished
// Address: 0x08561010


/* dice::bf::ai::BAPWrapperFinished::BAPWrapperFinished(dice::bf::ai::BAPStatement*, bool) */

void __thiscall
dice::bf::ai::BAPWrapperFinished::BAPWrapperFinished
          (BAPWrapperFinished *this,BAPStatement *param_1,bool param_2)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_execute_0870cec8;
  *(BAPStatement **)(this + 0x14) = param_1;
  this[0x18] = (BAPWrapperFinished)param_2;
  if (param_1 != (BAPStatement *)0x0) {
    *(BAPWrapperFinished **)(param_1 + 4) = this;
  }
  return;
}

