// Original: BAPFlowCEnd
// Cleaned: BAPFlowCEnd
// Address: 0x0855D5C0


/* dice::bf::ai::BAPFlowCEnd::BAPFlowCEnd(int, dice::bf::ai::BAPFlowCEnd::EndType,
   dice::bf::ai::BAPCondition*) */

void __thiscall
dice::bf::ai::BAPFlowCEnd::BAPFlowCEnd
          (BAPFlowCEnd *this,undefined4 param_1,undefined4 param_3,int param_4)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined ***)this = &PTR_execute_0870ca88;
  *(int *)(this + 0x14) = param_4;
  *(undefined4 *)(this + 0x10) = param_1;
  if (param_4 != 0) {
    *(BAPFlowCEnd **)(param_4 + 4) = this;
  }
  return;
}

