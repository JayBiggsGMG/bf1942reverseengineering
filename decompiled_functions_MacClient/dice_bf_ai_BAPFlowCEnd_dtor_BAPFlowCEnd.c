/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd
 * Entry: 006f1418
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd() */

void __thiscall dice::bf::ai::BAPFlowCEnd::~BAPFlowCEnd(BAPFlowCEnd *this)

{
  *(undefined ***)this = &PTR_execute_00944d80;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  *(undefined **)this = &DAT_0097347c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


