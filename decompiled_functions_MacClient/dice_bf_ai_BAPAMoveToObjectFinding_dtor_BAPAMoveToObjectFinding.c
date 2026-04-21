/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::~BAPAMoveToObjectFinding
 * Entry: 006e51f0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObjectFinding::~BAPAMoveToObjectFinding() */

void __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::~BAPAMoveToObjectFinding(BAPAMoveToObjectFinding *this)

{
  *(undefined ***)this = &PTR_execute_0094480c;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObjectFinding_00944850;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0xc))();
  }
  if (*(int **)(this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb0) + 0xc))();
  }
  *(undefined ***)this = &PTR_execute_00944780;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_009447c4;
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  return;
}


