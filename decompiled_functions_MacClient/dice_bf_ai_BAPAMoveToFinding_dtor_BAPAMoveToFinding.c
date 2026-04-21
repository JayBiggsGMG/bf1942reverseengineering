/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::~BAPAMoveToFinding
 * Entry: 006e3ba8
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::~BAPAMoveToFinding() */

void __thiscall dice::bf::ai::BAPAMoveToFinding::~BAPAMoveToFinding(BAPAMoveToFinding *this)

{
  *(undefined ***)this = &PTR_execute_009446f4;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToFinding_00944738;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0xc))();
  }
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  return;
}


