/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPIdle2d::~BBPIdle2d
 * Entry: 006a740c
 * Naming: semantic
 */


/* dice::bf::ai::BBPIdle2d::~BBPIdle2d() */

void __thiscall dice::bf::ai::BBPIdle2d::~BBPIdle2d(BBPIdle2d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943afc;
  BBPIdle::~BBPIdle((BBPIdle *)this);
  operator_delete(this);
  return;
}


