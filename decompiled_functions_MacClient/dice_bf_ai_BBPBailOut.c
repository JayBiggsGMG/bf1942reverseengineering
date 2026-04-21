/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPBailOut::BBPBailOut
 * Entry: 0067a560
 * Naming: semantic
 */


/* dice::bf::ai::BBPBailOut::BBPBailOut(int) */

void __thiscall dice::bf::ai::BBPBailOut::BBPBailOut(BBPBailOut *this,int param_1)

{
  BBPPattern::BBPPattern((BBPPattern *)this);
  *(undefined ***)this = &PTR_createPlan_00943850;
  *(int *)(this + 8) = param_1;
  return;
}


