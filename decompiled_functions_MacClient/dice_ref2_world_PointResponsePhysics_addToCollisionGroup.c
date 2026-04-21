/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::addToCollisionGroup
 * Entry: 007faad8
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::addToCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::PointResponsePhysics::addToCollisionGroup
          (PointResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_1;
  return;
}


