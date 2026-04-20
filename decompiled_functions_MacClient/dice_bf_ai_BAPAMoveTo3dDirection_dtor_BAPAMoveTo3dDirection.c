/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection
 * Entry: 006e25e0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection() */

void __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::~BAPAMoveTo3dDirection(BAPAMoveTo3dDirection *this)

{
  *(undefined ***)this = &PTR_execute_00944620;
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


