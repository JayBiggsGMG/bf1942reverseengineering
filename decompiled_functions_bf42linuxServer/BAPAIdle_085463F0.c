// Original: BAPAIdle
// Cleaned: BAPAIdle
// Address: 0x085463F0


/* dice::bf::ai::BAPAIdle::BAPAIdle(dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAIdle::BAPAIdle(BAPAIdle *this,BAPCondition *param_1,ulonglong param_2,int param_3)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(undefined ***)this = &PTR_execute_0870b6c8;
  *(BAPAIdle **)(param_1 + 4) = this;
  *(int *)(this + 0x10) = param_3;
  *(ulonglong *)(this + 8) = param_2;
  return;
}

