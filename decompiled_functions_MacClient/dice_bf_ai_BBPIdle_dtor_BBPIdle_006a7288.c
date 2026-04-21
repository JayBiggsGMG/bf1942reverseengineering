/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle::~BBPIdle
 * Entry: 006a7288
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle::~BBPIdle() */

void __thiscall dice::bf::ai::BBPIdle::~BBPIdle(BBPIdle *this)

{
  *(undefined **)this = &DAT_00943ad8;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


