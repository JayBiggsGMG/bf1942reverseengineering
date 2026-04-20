/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCWhile::BAPFlowCWhile
 * Entry: 006f2268
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCWhile::BAPFlowCWhile(dice::bf::ai::BAPCondition*,
   dice::bf::ai::BAPStatement*, int) */

void __thiscall
dice::bf::ai::BAPFlowCWhile::BAPFlowCWhile
          (BAPFlowCWhile *this,BAPCondition *param_1,BAPStatement *param_2,int param_3)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944df8;
  *(BAPStatement **)(this + 0x18) = param_2;
  this[0x1c] = (BAPFlowCWhile)0x0;
  this[0x1d] = (BAPFlowCWhile)0x1;
  this[0x1e] = (BAPFlowCWhile)0x1;
  *(int *)(this + 0x10) = param_3;
  *(BAPCondition **)(this + 0x14) = param_1;
  *(BAPFlowCWhile **)(param_1 + 4) = this;
  *(BAPFlowCWhile **)(*(int *)(this + 0x18) + 4) = this;
  return;
}


