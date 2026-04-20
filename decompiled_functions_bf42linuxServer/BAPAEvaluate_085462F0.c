// Original: ~BAPAEvaluate
// Cleaned: BAPAEvaluate
// Address: 0x085462F0


/* dice::bf::ai::BAPAEvaluate::~BAPAEvaluate() */

void __thiscall dice::bf::ai::BAPAEvaluate::~BAPAEvaluate(BAPAEvaluate *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b688;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

