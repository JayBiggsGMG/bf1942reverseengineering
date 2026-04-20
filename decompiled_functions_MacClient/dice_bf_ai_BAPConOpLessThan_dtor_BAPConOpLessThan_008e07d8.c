/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOpLessThan<int>::~BAPConOpLessThan
 * Entry: 008e07d8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOpLessThan<int>::~BAPConOpLessThan() */

void __thiscall dice::bf::ai::BAPConOpLessThan<int>::~BAPConOpLessThan(BAPConOpLessThan<int> *this)

{
  *(undefined ***)this = &PTR_evaluate_009725d0;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConOpLessThan<int> *)0x0) {
    if (s_pool == 0x18) {
      if (DAT_0097c054 == (BAPConOpLessThan<int> *)0x0) {
        DAT_0097c054 = this + -4;
        DAT_0097c058 = DAT_0097c054;
      }
      else {
        *(BAPConOpLessThan<int> **)DAT_0097c058 = this + -4;
        DAT_0097c058 = *(BAPConOpLessThan<int> **)DAT_0097c058;
      }
      *(int *)DAT_0097c058 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


