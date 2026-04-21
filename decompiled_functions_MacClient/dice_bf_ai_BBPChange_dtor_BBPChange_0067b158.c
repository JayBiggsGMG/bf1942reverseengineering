/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChange::~BBPChange
 * Entry: 0067b158
 * Naming: semantic
 */


/* dice::bf::ai::BBPChange::~BBPChange() */

void __thiscall dice::bf::ai::BBPChange::~BBPChange(BBPChange *this)

{
  *(undefined ***)this = &PTR_createPlan_00943870;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


