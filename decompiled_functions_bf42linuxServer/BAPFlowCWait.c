// Original: BAPFlowCWait
// Cleaned: BAPFlowCWait
// Address: 0x0855DFD0


/* dice::bf::ai::BAPFlowCWait::BAPFlowCWait(dice::bf::ai::BAPCondition*, int) */

void __thiscall
dice::bf::ai::BAPFlowCWait::BAPFlowCWait(BAPFlowCWait *this,BAPCondition *param_1,int param_2)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_execute_0870cb08;
  *(int *)(this + 0x10) = param_2;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(BAPFlowCWait **)(param_1 + 4) = this;
  return;
}

