/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover3d::~BBPTakeCover3d
 * Entry: 006b2a0c
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover3d::~BBPTakeCover3d() */

void __thiscall dice::bf::ai::BBPTakeCover3d::~BBPTakeCover3d(BBPTakeCover3d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943c88;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


