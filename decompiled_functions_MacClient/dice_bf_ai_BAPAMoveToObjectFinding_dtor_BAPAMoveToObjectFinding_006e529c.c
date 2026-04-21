/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObjectFinding::~BAPAMoveToObjectFinding
 * Entry: 006e529c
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
  if (this != (BAPAMoveToObjectFinding *)0x0) {
    if (s_pool == 0xbc) {
      if (DAT_00a974b4 == (BAPAMoveToObjectFinding *)0x0) {
        DAT_00a974b4 = this + -4;
        DAT_00a974b8 = DAT_00a974b4;
      }
      else {
        *(BAPAMoveToObjectFinding **)DAT_00a974b8 = this + -4;
        DAT_00a974b8 = *(BAPAMoveToObjectFinding **)DAT_00a974b8;
      }
      *(int *)DAT_00a974b8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


