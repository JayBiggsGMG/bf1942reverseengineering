// Original: BAPFlowCIf
// Cleaned: BAPFlowCIf
// Address: 0x0855DA00


/* dice::bf::ai::BAPFlowCIf::BAPFlowCIf(dice::bf::ai::BAPCondition*, dice::bf::ai::BAPStatement*,
   dice::bf::ai::BAPStatement*, int, bool) */

void __thiscall
dice::bf::ai::BAPFlowCIf::BAPFlowCIf
          (BAPFlowCIf *this,BAPCondition *param_1,BAPStatement *param_2,BAPStatement *param_3,
          int param_4,bool param_5)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(BAPStatement **)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR_execute_0870cac8;
  *(BAPStatement **)(this + 0x1c) = param_3;
  this[0x24] = (BAPFlowCIf)param_5;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(int *)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x20) = 0;
  *(BAPFlowCIf **)(param_1 + 4) = this;
  if (*(int *)(this + 0x18) != 0) {
    *(BAPFlowCIf **)(*(int *)(this + 0x18) + 4) = this;
  }
  if (*(int *)(this + 0x1c) != 0) {
    *(BAPFlowCIf **)(*(int *)(this + 0x1c) + 4) = this;
  }
  return;
}

