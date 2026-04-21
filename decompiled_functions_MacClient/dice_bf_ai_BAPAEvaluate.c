/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAEvaluate::BAPAEvaluate
 * Entry: 006e0a20
 * Naming: semantic
 */


/* dice::bf::ai::BAPAEvaluate::BAPAEvaluate(dice::bf::ai::BAPExpression*) */

void __thiscall dice::bf::ai::BAPAEvaluate::BAPAEvaluate(BAPAEvaluate *this,BAPExpression *param_1)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009444a8;
  *(BAPExpression **)(this + 0x14) = param_1;
  return;
}


