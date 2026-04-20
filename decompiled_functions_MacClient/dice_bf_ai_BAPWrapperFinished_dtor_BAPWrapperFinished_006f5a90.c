/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperFinished::~BAPWrapperFinished
 * Entry: 006f5a90
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperFinished::~BAPWrapperFinished() */

void __thiscall dice::bf::ai::BAPWrapperFinished::~BAPWrapperFinished(BAPWrapperFinished *this)

{
  *(undefined ***)this = &PTR_execute_00945048;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPWrapperFinished *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a986d4 == (BAPWrapperFinished *)0x0) {
        DAT_00a986d4 = this + -4;
        DAT_00a986d8 = DAT_00a986d4;
      }
      else {
        *(BAPWrapperFinished **)DAT_00a986d8 = this + -4;
        DAT_00a986d8 = *(BAPWrapperFinished **)DAT_00a986d8;
      }
      *(int *)DAT_00a986d8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


