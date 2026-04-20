/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWFire::~BAPIWFire
 * Entry: 006f2e8c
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
  return;
}


