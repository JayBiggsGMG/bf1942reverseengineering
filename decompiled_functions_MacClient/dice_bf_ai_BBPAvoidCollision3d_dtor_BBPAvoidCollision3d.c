/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision3d::~BBPAvoidCollision3d
 * Entry: 00677450
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision3d::~BBPAvoidCollision3d() */

void __thiscall dice::bf::ai::BBPAvoidCollision3d::~BBPAvoidCollision3d(BBPAvoidCollision3d *this)

{
  *(undefined ***)this = &PTR_createPlan_00943808;
  operator_delete__(*(void **)(this + 0x1c));
  BBPAvoidCollision::~BBPAvoidCollision((BBPAvoidCollision *)this);
  return;
}


