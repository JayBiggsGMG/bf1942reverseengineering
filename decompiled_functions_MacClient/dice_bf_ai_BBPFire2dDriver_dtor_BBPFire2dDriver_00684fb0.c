/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire2dDriver::~BBPFire2dDriver
 * Entry: 00684fb0
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire2dDriver::~BBPFire2dDriver() */

void __thiscall dice::bf::ai::BBPFire2dDriver::~BBPFire2dDriver(BBPFire2dDriver *this)

{
  *(undefined ***)this = &PTR_createPlan_00943948;
  operator_delete__(*(void **)(this + 0x1c));
  BBPFire::~BBPFire((BBPFire *)this);
  operator_delete(this);
  return;
}


