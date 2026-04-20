/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::addToCollisionGroup
 * Entry: 007fae98
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::addToCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::ResponsePhysics::addToCollisionGroup(ResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) | param_1;
  return;
}


