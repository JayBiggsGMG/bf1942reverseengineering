/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision::~BBPAvoidCollision
 * Entry: 00675f04
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision::~BBPAvoidCollision() */

void __thiscall dice::bf::ai::BBPAvoidCollision::~BBPAvoidCollision(BBPAvoidCollision *this)

{
  *(undefined **)this = &DAT_009437c0;
  operator_delete__(*(void **)(this + 0xc));
  operator_delete__(*(void **)(this + 0x10));
  operator_delete__(*(void **)(this + 0x14));
  BBPPattern::~BBPPattern((BBPPattern *)this);
  operator_delete(this);
  return;
}


