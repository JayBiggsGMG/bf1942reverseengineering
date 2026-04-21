/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d
 * Entry: 006e2060
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d() */

void __thiscall dice::bf::ai::BAPAMoveTo3d::~BAPAMoveTo3d(BAPAMoveTo3d *this)

{
  *(undefined ***)this = &PTR_execute_009445fc;
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 0xc))();
  }
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


