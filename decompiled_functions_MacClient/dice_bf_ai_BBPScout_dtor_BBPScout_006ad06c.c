/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPScout::~BBPScout
 * Entry: 006ad06c
 * Naming: semantic
 */


/* dice::bf::ai::BBPScout::~BBPScout() */

void __thiscall dice::bf::ai::BBPScout::~BBPScout(BBPScout *this)

{
  *(undefined ***)this = &PTR_createPlan_00943c20;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete__(*(void **)(this + 0xc));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


