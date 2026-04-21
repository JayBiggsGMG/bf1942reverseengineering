/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCWhile::~BAPFlowCWhile
 * Entry: 006f239c
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCWhile::~BAPFlowCWhile() */

void __thiscall dice::bf::ai::BAPFlowCWhile::~BAPFlowCWhile(BAPFlowCWhile *this)

{
  *(undefined ***)this = &PTR_execute_00944df8;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 8))();
  }
  *(undefined **)this = &DAT_0097347c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


