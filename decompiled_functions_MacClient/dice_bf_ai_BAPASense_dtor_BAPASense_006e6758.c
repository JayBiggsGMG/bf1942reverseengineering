/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASense::~BAPASense
 * Entry: 006e6758
 * Naming: semantic
 */


/* dice::bf::ai::BAPASense::~BAPASense() */

void __thiscall dice::bf::ai::BAPASense::~BAPASense(BAPASense *this)

{
  *(undefined ***)this = &PTR_execute_00944904;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPASense *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a975fc == (BAPASense *)0x0) {
        DAT_00a975fc = this + -4;
        DAT_00a97600 = DAT_00a975fc;
      }
      else {
        *(BAPASense **)DAT_00a97600 = this + -4;
        DAT_00a97600 = *(BAPASense **)DAT_00a97600;
      }
      *(int *)DAT_00a97600 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


