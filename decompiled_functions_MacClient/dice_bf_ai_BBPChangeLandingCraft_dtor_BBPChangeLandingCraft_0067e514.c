/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChangeLandingCraft::~BBPChangeLandingCraft
 * Entry: 0067e514
 * Naming: semantic
 */


/* dice::bf::ai::BBPChangeLandingCraft::~BBPChangeLandingCraft() */

void __thiscall
dice::bf::ai::BBPChangeLandingCraft::~BBPChangeLandingCraft(BBPChangeLandingCraft *this)

{
  *(undefined ***)this = &PTR_createPlan_00943890;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


