/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollisionInfantery::~BBPAvoidCollisionInfantery
 * Entry: 006785a0
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollisionInfantery::~BBPAvoidCollisionInfantery() */

void __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::~BBPAvoidCollisionInfantery
          (BBPAvoidCollisionInfantery *this)

{
  *(undefined ***)this = &PTR_createPlan_0094382c;
  operator_delete__(*(void **)(this + 0x1c));
  BBPAvoidCollision::~BBPAvoidCollision((BBPAvoidCollision *)this);
  operator_delete(this);
  return;
}


