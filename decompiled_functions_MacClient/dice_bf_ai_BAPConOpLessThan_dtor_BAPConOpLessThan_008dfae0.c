/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOpLessThan<float>::~BAPConOpLessThan
 * Entry: 008dfae0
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
  if (this != (BAPConOpLessThan<float> *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_0097bfdc == (BAPConOpLessThan<float> *)0x0) {
        DAT_0097bfdc = this + -4;
        DAT_0097bfe0 = DAT_0097bfdc;
      }
      else {
        *(BAPConOpLessThan<float> **)DAT_0097bfe0 = this + -4;
        DAT_0097bfe0 = *(BAPConOpLessThan<float> **)DAT_0097bfe0;
      }
      *(int *)DAT_0097bfe0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


