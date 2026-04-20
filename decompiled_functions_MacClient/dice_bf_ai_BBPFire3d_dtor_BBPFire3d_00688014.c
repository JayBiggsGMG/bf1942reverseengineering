/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire3d::~BBPFire3d
 * Entry: 00688014
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire3d::~BBPFire3d() */

void __thiscall dice::bf::ai::BBPFire3d::~BBPFire3d(BBPFire3d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943978;
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}


