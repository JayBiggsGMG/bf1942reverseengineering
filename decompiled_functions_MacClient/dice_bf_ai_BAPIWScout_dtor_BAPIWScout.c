/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWScout::~BAPIWScout
 * Entry: 006f37d8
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
  return;
}


