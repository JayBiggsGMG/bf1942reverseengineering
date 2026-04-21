/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPMedicAssist::~BBPMedicAssist
 * Entry: 006a925c
 * Naming: semantic
 */


/* dice::bf::ai::BBPMedicAssist::~BBPMedicAssist() */

void __thiscall dice::bf::ai::BBPMedicAssist::~BBPMedicAssist(BBPMedicAssist *this)

{
  *(undefined ***)this = &PTR_createPlan_00943b70;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


