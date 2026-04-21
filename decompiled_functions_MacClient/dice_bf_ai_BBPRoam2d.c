/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam2d::BBPRoam2d
 * Entry: 006abdc8
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam2d::BBPRoam2d(int) */

void __thiscall dice::bf::ai::BBPRoam2d::BBPRoam2d(BBPRoam2d *this,int param_1)

{
  BBPRoam::BBPRoam((BBPRoam *)this);
  *(undefined ***)this = &PTR_createPlan_00943bd4;
  *(int *)(this + 8) = param_1;
  return;
}


