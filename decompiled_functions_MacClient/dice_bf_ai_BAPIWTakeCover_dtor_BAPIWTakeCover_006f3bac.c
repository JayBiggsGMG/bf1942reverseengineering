/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWTakeCover::~BAPIWTakeCover
 * Entry: 006f3bac
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWTakeCover::~BAPIWTakeCover() */

void __thiscall dice::bf::ai::BAPIWTakeCover::~BAPIWTakeCover(BAPIWTakeCover *this)

{
  *(undefined ***)this = &PTR_execute_00944f38;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWTakeCover *)0x0) {
    if (s_pool == 0x2c) {
      if (DAT_00a984dc == (BAPIWTakeCover *)0x0) {
        DAT_00a984dc = this + -4;
        DAT_00a984e0 = DAT_00a984dc;
      }
      else {
        *(BAPIWTakeCover **)DAT_00a984e0 = this + -4;
        DAT_00a984e0 = *(BAPIWTakeCover **)DAT_00a984e0;
      }
      *(int *)DAT_00a984e0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


