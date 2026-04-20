/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::addToCollisionGroup
 * Entry: 007fb5f4
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::addToCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::StaticResponsePhysics::addToCollisionGroup
          (StaticResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_1;
  return;
}


