/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam2d::~BBPRoam2d
 * Entry: 006abe5c
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam2d::~BBPRoam2d() */

void __thiscall dice::bf::ai::BBPRoam2d::~BBPRoam2d(BBPRoam2d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943bd4;
  BBPRoam::~BBPRoam((BBPRoam *)this);
  operator_delete(this);
  return;
}


