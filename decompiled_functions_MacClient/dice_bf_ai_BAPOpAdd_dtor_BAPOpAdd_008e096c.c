/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPOpAdd<int>::~BAPOpAdd
 * Entry: 008e096c
 * Naming: semantic
 */


/* dice::bf::ai::BAPOpAdd<int>::~BAPOpAdd() */

void __thiscall dice::bf::ai::BAPOpAdd<int>::~BAPOpAdd(BAPOpAdd<int> *this)

{
  *(undefined ***)this = &PTR__BAPExpression_00972598;
  if (this != (BAPOpAdd<int> *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_0097c070 == (BAPOpAdd<int> *)0x0) {
        DAT_0097c070 = this + -4;
        DAT_0097c074 = DAT_0097c070;
      }
      else {
        *(BAPOpAdd<int> **)DAT_0097c074 = this + -4;
        DAT_0097c074 = *(BAPOpAdd<int> **)DAT_0097c074;
      }
      *(int *)DAT_0097c074 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


