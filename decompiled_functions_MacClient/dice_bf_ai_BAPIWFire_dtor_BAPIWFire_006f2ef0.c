/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWFire::~BAPIWFire
 * Entry: 006f2ef0
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWFire::~BAPIWFire() */

void __thiscall dice::bf::ai::BAPIWFire::~BAPIWFire(BAPIWFire *this)

{
  *(undefined ***)this = &PTR_execute_00944e70;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWFire *)0x0) {
    if (s_pool == 0x2c) {
      if (DAT_00a983b4 == (BAPIWFire *)0x0) {
        DAT_00a983b4 = this + -4;
        DAT_00a983b8 = DAT_00a983b4;
      }
      else {
        *(BAPIWFire **)DAT_00a983b8 = this + -4;
        DAT_00a983b8 = *(BAPIWFire **)DAT_00a983b8;
      }
      *(int *)DAT_00a983b8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


