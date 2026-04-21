/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::~BAPAMoveToFinding
 * Entry: 006e3c14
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
  if (this != (BAPAMoveToFinding *)0x0) {
    if (s_pool == 0xa4) {
      if (DAT_00a97404 == (BAPAMoveToFinding *)0x0) {
        DAT_00a97404 = this + -4;
        DAT_00a97408 = DAT_00a97404;
      }
      else {
        *(BAPAMoveToFinding **)DAT_00a97408 = this + -4;
        DAT_00a97408 = *(BAPAMoveToFinding **)DAT_00a97408;
      }
      *(int *)DAT_00a97408 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


