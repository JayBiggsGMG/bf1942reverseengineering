/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCIf::BAPFlowCIf
 * Entry: 006f1834
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCIf::BAPFlowCIf(dice::bf::ai::BAPCondition*, dice::bf::ai::BAPStatement*,
   dice::bf::ai::BAPStatement*, int, __bool8) */

void __thiscall
dice::bf::ai::BAPFlowCIf::BAPFlowCIf
          (BAPFlowCIf *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          BAPFlowCIf param_6)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944da8;
  *(undefined4 *)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = param_6;
  *(undefined4 *)(this + 0x10) = param_4;
  *(int *)(this + 0x14) = param_1;
  *(BAPFlowCIf **)(param_1 + 4) = this;
  if (*(int *)(this + 0x18) != 0) {
    *(BAPFlowCIf **)(*(int *)(this + 0x18) + 4) = this;
  }
  if (*(int *)(this + 0x1c) != 0) {
    *(BAPFlowCIf **)(*(int *)(this + 0x1c) + 4) = this;
  }
  return;
}


