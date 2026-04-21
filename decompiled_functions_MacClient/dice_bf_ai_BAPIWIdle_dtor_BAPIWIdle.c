/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWIdle::~BAPIWIdle
 * Entry: 006f30b8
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
  return;
}


