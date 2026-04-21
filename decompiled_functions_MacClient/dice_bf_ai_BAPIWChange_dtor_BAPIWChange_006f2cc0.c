/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWChange::~BAPIWChange
 * Entry: 006f2cc0
 * Naming: semantic
 */


/* dice::bf::ai::BAPIWChange::~BAPIWChange() */

void __thiscall dice::bf::ai::BAPIWChange::~BAPIWChange(BAPIWChange *this)

{
  *(undefined ***)this = &PTR_execute_00944e48;
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
  }
  BAPInfoWrapper::~BAPInfoWrapper((BAPInfoWrapper *)this);
  if (this != (BAPIWChange *)0x0) {
    if (s_pool == 0x1c) {
      if (DAT_00a9838c == (BAPIWChange *)0x0) {
        DAT_00a9838c = this + -4;
        DAT_00a98390 = DAT_00a9838c;
      }
      else {
        *(BAPIWChange **)DAT_00a98390 = this + -4;
        DAT_00a98390 = *(BAPIWChange **)DAT_00a98390;
      }
      *(int *)DAT_00a98390 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


