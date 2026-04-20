/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWMoveTo::~BAPIWMoveTo
 * Entry: 006f33a0
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWMoveTo::~BAPIWMoveTo() */

void __thiscall dice::bf::ai::BAPIWMoveTo::~BAPIWMoveTo(BAPIWMoveTo *this)

{
  *(undefined ***)this = &PTR_execute_00944ec0;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWMoveTo *)0x0) {
    if (s_pool == 0x24) {
      if (DAT_00a98424 == (BAPIWMoveTo *)0x0) {
        DAT_00a98424 = this + -4;
        DAT_00a98428 = DAT_00a98424;
      }
      else {
        *(BAPIWMoveTo **)DAT_00a98428 = this + -4;
        DAT_00a98428 = *(BAPIWMoveTo **)DAT_00a98428;
      }
      *(int *)DAT_00a98428 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


