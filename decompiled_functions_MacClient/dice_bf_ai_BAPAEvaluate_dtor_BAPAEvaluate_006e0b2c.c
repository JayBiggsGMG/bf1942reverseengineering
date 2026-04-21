/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAEvaluate::~BAPAEvaluate
 * Entry: 006e0b2c
 * Naming: semantic
 */


/* dice::bf::ai::BAPAEvaluate::~BAPAEvaluate() */

void __thiscall dice::bf::ai::BAPAEvaluate::~BAPAEvaluate(BAPAEvaluate *this)

{
  *(undefined ***)this = &PTR_execute_009444a8;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


