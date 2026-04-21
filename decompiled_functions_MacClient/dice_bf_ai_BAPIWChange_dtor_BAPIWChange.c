/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWChange::~BAPIWChange
 * Entry: 006f2c5c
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
  return;
}


