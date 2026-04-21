/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCEnd::BAPFlowCEnd
 * Entry: 006f1390
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCEnd::BAPFlowCEnd(int, dice::bf::ai::BAPFlowCEnd::EndType,
   dice::bf::ai::BAPCondition*) */

void __thiscall
dice::bf::ai::BAPFlowCEnd::BAPFlowCEnd
          (BAPFlowCEnd *this,undefined4 param_1,undefined4 param_3,int param_4)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944d80;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x10) = param_1;
  *(int *)(this + 0x14) = param_4;
  if (param_4 != 0) {
    *(BAPFlowCEnd **)(param_4 + 4) = this;
  }
  return;
}


