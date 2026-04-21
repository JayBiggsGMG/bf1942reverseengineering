/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOpLessThan<float>::~BAPConOpLessThan
 * Entry: 008df4c4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOpLessThan<float>::~BAPConOpLessThan() */

void __thiscall
dice::bf::ai::BAPConOpLessThan<float>::~BAPConOpLessThan(BAPConOpLessThan<float> *this)

{
  *(undefined ***)this = &PTR_evaluate_00972550;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  *(undefined **)this = &DAT_00972500;
  return;
}


