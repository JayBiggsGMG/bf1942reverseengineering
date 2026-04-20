/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCoverInfantry::~BBPTakeCoverInfantry
 * Entry: 006b3ca8
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCoverInfantry::~BBPTakeCoverInfantry() */

void __thiscall
dice::bf::ai::BBPTakeCoverInfantry::~BBPTakeCoverInfantry(BBPTakeCoverInfantry *this)

{
  *(undefined ***)this = &PTR_createPlan_00943ca8;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  operator_delete__(*(void **)(this + 0x14));
  operator_delete__(*(void **)(this + 0x1c));
  operator_delete__(*(void **)(this + 0x1c));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


