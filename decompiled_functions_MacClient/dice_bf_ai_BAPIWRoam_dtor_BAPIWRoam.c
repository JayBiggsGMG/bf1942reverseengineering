/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPIWRoam::~BAPIWRoam
 * Entry: 006f35ac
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
  return;
}


