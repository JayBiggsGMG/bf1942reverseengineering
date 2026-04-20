/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCWait::BAPFlowCWait
 * Entry: 006f1ec8
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCWait::BAPFlowCWait(dice::bf::ai::BAPCondition*, int) */

void __thiscall
dice::bf::ai::BAPFlowCWait::BAPFlowCWait(BAPFlowCWait *this,BAPCondition *param_1,int param_2)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944dd0;
  *(int *)(this + 0x10) = param_2;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(BAPFlowCWait **)(param_1 + 4) = this;
  return;
}


