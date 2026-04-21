/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWIdle::~BAPIWIdle
 * Entry: 006f311c
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWIdle::~BAPIWIdle() */

void __thiscall dice::bf::ai::BAPIWIdle::~BAPIWIdle(BAPIWIdle *this)

{
  *(undefined ***)this = &PTR_execute_00944e98;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWIdle *)0x0) {
    if (s_pool == 0x24) {
      if (DAT_00a983dc == (BAPIWIdle *)0x0) {
        DAT_00a983dc = this + -4;
        DAT_00a983e0 = DAT_00a983dc;
      }
      else {
        *(BAPIWIdle **)DAT_00a983e0 = this + -4;
        DAT_00a983e0 = *(BAPIWIdle **)DAT_00a983e0;
      }
      *(int *)DAT_00a983e0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


