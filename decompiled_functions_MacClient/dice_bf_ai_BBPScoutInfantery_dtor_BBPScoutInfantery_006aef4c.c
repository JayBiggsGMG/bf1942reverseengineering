/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPScoutInfantery::~BBPScoutInfantery
 * Entry: 006aef4c
 * Naming: semantic
 */


/* dice::bf::ai::BBPScoutInfantery::~BBPScoutInfantery() */

void __thiscall dice::bf::ai::BBPScoutInfantery::~BBPScoutInfantery(BBPScoutInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_00943c44;
  BBPScout::~BBPScout((BBPScout *)this);
  operator_delete(this);
  return;
}


