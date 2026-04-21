/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWRoam::~BAPIWRoam
 * Entry: 006f3610
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWRoam::~BAPIWRoam() */

void __thiscall dice::bf::ai::BAPIWRoam::~BAPIWRoam(BAPIWRoam *this)

{
  *(undefined ***)this = &PTR_execute_00944ee8;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWRoam *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a9846c == (BAPIWRoam *)0x0) {
        DAT_00a9846c = this + -4;
        DAT_00a98470 = DAT_00a9846c;
      }
      else {
        *(BAPIWRoam **)DAT_00a98470 = this + -4;
        DAT_00a98470 = *(BAPIWRoam **)DAT_00a98470;
      }
      *(int *)DAT_00a98470 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


