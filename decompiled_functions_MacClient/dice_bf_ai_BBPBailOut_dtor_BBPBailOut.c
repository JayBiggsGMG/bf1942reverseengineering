/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPBailOut::~BBPBailOut
 * Entry: 0067a5bc
 * Naming: semantic
 */


/* dice::bf::ai::BBPBailOut::~BBPBailOut() */

void __thiscall dice::bf::ai::BBPBailOut::~BBPBailOut(BBPBailOut *this)

{
  *(undefined ***)this = &PTR_createPlan_00943850;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  return;
}


