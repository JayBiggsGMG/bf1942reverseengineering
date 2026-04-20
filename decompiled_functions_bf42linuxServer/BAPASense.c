// Original: BAPASense
// Cleaned: BAPASense
// Address: 0x0854F3E0


/* dice::bf::ai::BAPASense::BAPASense(dice::bf::ai::BAPCondition*, dice::bf::ai::BAPCondition*, int)
    */

void __thiscall
dice::bf::ai::BAPASense::BAPASense
          (BAPASense *this,BAPCondition *param_1,BAPCondition *param_2,int param_3)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(BAPCondition **)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR_execute_0870c0c8;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(BAPASense **)(param_1 + 4) = this;
  *(BAPASense **)(*(int *)(this + 0x18) + 4) = this;
  *(int *)(this + 0x10) = param_3;
  return;
}

