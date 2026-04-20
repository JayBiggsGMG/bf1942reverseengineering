/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::~BAPAMoveToDirect
 * Entry: 006e3228
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToDirect::~BAPAMoveToDirect() */

void __thiscall dice::bf::ai::BAPAMoveToDirect::~BAPAMoveToDirect(BAPAMoveToDirect *this)

{
  *(undefined ***)this = &PTR_execute_00944668;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirect_009446ac;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0xc))();
  }
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  return;
}


