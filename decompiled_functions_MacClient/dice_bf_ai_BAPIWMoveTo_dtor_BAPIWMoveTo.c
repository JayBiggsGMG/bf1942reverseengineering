/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWMoveTo::~BAPIWMoveTo
 * Entry: 006f333c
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
  return;
}


