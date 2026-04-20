// Original: BAPAEvaluate
// Cleaned: BAPAEvaluate
// Address: 0x08546200


/* dice::bf::ai::BAPAEvaluate::BAPAEvaluate(dice::bf::ai::BAPExpression*) */

void __thiscall dice::bf::ai::BAPAEvaluate::BAPAEvaluate(BAPAEvaluate *this,BAPExpression *param_1)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(BAPExpression **)(this + 0x14) = param_1;
  *(undefined ***)this = &PTR_execute_0870b688;
  return;
}

