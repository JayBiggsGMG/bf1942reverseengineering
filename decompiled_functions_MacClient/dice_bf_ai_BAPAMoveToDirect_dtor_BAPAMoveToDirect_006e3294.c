/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::~BAPAMoveToDirect
 * Entry: 006e3294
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
  if (this != (BAPAMoveToDirect *)0x0) {
    if (s_pool == 0x70) {
      if (DAT_00a9730c == (BAPAMoveToDirect *)0x0) {
        DAT_00a9730c = this + -4;
        DAT_00a97310 = DAT_00a9730c;
      }
      else {
        *(BAPAMoveToDirect **)DAT_00a97310 = this + -4;
        DAT_00a97310 = *(BAPAMoveToDirect **)DAT_00a97310;
      }
      *(int *)DAT_00a97310 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


