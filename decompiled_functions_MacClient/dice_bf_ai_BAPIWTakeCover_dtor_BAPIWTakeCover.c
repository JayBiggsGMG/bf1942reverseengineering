/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWTakeCover::~BAPIWTakeCover
 * Entry: 006f3b48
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
  return;
}


