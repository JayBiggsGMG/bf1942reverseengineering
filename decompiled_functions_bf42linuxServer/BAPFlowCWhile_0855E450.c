// Original: BAPFlowCWhile
// Cleaned: BAPFlowCWhile
// Address: 0x0855E450


/* dice::bf::ai::BAPFlowCWhile::BAPFlowCWhile(dice::bf::ai::BAPCondition*,
   dice::bf::ai::BAPStatement*, bool, int) */

void __thiscall
dice::bf::ai::BAPFlowCWhile::BAPFlowCWhile
          (BAPFlowCWhile *this,BAPCondition *param_1,BAPStatement *param_2,bool param_3,int param_4)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x1c] = (BAPFlowCWhile)0x0;
  this[0x1d] = (BAPFlowCWhile)0x1;
  *(BAPStatement **)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR_execute_0870cb48;
  this[0x1e] = (BAPFlowCWhile)param_3;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(int *)(this + 0x10) = param_4;
  *(BAPFlowCWhile **)(param_1 + 4) = this;
  *(BAPFlowCWhile **)(*(int *)(this + 0x18) + 4) = this;
  return;
}

