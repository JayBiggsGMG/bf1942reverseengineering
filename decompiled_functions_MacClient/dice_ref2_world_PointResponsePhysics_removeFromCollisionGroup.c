/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::removeFromCollisionGroup
 * Entry: 007faae8
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::removeFromCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::PointResponsePhysics::removeFromCollisionGroup
          (PointResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) & ~param_1;
  return;
}


