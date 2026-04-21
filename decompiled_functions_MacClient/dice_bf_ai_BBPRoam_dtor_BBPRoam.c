/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam::~BBPRoam
 * Entry: 006abbd0
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam::~BBPRoam() */

void __thiscall dice::bf::ai::BBPRoam::~BBPRoam(BBPRoam *this)

{
  *(undefined **)this = &DAT_00943bb0;
  operator_delete__(*(void **)(this + 0xc));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  return;
}


