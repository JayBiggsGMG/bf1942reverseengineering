/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam::~BBPRoam
 * Entry: 006abc20
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam::~BBPRoam() */

void __thiscall dice::bf::ai::BBPRoam::~BBPRoam(BBPRoam *this)

{
  *(undefined **)this = &DAT_00943bb0;
  operator_delete__(*(void **)(this + 0xc));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


