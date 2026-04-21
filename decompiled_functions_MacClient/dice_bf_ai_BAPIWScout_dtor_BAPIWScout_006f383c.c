/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWScout::~BAPIWScout
 * Entry: 006f383c
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWScout::~BAPIWScout() */

void __thiscall dice::bf::ai::BAPIWScout::~BAPIWScout(BAPIWScout *this)

{
  *(undefined ***)this = &PTR_execute_00944f10;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWScout *)0x0) {
    if (s_pool == 0x24) {
      if (DAT_00a98494 == (BAPIWScout *)0x0) {
        DAT_00a98494 = this + -4;
        DAT_00a98498 = DAT_00a98494;
      }
      else {
        *(BAPIWScout **)DAT_00a98498 = this + -4;
        DAT_00a98498 = *(BAPIWScout **)DAT_00a98498;
      }
      *(int *)DAT_00a98498 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


