/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision2d::~BBPAvoidCollision2d
 * Entry: 006763a0
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision2d::~BBPAvoidCollision2d() */

void __thiscall dice::bf::ai::BBPAvoidCollision2d::~BBPAvoidCollision2d(BBPAvoidCollision2d *this)

{
  *(undefined ***)this = &PTR_createPlan_009437e4;
  operator_delete__(*(void **)(this + 0x1c));
  BBPAvoidCollision::~BBPAvoidCollision((BBPAvoidCollision *)this);
  operator_delete(this);
  return;
}


