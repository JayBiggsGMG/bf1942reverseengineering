/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::removeFromCollisionGroup
 * Entry: 007faea8
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::removeFromCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::ResponsePhysics::removeFromCollisionGroup(ResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) & ~param_1;
  return;
}


