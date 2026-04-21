/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATrigger::~BAPATrigger
 * Entry: 006e7054
 * Naming: semantic
 */


/* dice::bf::ai::BAPATrigger::~BAPATrigger() */

void __thiscall dice::bf::ai::BAPATrigger::~BAPATrigger(BAPATrigger *this)

{
  *(undefined ***)this = &PTR_execute_00944994;
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0xc))();
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


