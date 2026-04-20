/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle::BBPIdle
 * Entry: 006a71f4
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle::BBPIdle(int) */

void __thiscall dice::bf::ai::BBPIdle::BBPIdle(BBPIdle *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined **)this = &DAT_00943ad8;
  *(int *)(this + 8) = param_1;
  return;
}


