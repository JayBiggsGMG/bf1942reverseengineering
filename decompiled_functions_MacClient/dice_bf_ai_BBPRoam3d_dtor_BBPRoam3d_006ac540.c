/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam3d::~BBPRoam3d
 * Entry: 006ac540
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam3d::~BBPRoam3d() */

void __thiscall dice::bf::ai::BBPRoam3d::~BBPRoam3d(BBPRoam3d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943bf8;
  operator_delete__(*(void **)(this + 0x10));
  BBPRoam::~BBPRoam((BBPRoam *)this);
  operator_delete(this);
  return;
}


