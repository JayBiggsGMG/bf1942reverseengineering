/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperFinished::~BAPWrapperFinished
 * Entry: 006f59f4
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
  return;
}


