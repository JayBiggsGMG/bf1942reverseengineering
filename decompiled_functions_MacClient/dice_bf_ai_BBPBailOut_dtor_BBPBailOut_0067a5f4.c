/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPBailOut::~BBPBailOut
 * Entry: 0067a5f4
 * Naming: semantic
 */


/* dice::bf::ai::BBPBailOut::~BBPBailOut() */

void __thiscall dice::bf::ai::BBPBailOut::~BBPBailOut(BBPBailOut *this)

{
  *(undefined ***)this = &PTR_createPlan_00943850;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


