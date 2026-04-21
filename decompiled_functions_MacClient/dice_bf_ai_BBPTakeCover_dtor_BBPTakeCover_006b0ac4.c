/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover::~BBPTakeCover
 * Entry: 006b0ac4
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover::~BBPTakeCover() */

void __thiscall dice::bf::ai::BBPTakeCover::~BBPTakeCover(BBPTakeCover *this)

{
  *(undefined ***)this = &PTR_createPlan_00943c68;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  operator_delete__(*(void **)(this + 0x14));
  operator_delete__(*(void **)(this + 0x1c));
  operator_delete__(*(void **)(this + 0x1c));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


