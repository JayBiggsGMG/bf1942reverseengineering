/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPASense::~BAPASense
 * Entry: 006e6694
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
  return;
}


