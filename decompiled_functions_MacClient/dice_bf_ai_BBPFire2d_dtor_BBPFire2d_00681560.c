/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire2d::~BBPFire2d
 * Entry: 00681560
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire2d::~BBPFire2d() */

void __thiscall dice::bf::ai::BBPFire2d::~BBPFire2d(BBPFire2d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943918;
  operator_delete__(*(void **)(this + 0x1c));
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}


