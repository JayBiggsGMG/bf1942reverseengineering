/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle3d::~BBPIdle3d
 * Entry: 006a7ccc
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle3d::~BBPIdle3d() */

void __thiscall dice::bf::ai::BBPIdle3d::~BBPIdle3d(BBPIdle3d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943b20;
  BBPPattern::~BBPPattern((BBPPattern *)this);
  BBPIdle::~BBPIdle((BBPIdle *)this);
  operator_delete(this);
  return;
}


