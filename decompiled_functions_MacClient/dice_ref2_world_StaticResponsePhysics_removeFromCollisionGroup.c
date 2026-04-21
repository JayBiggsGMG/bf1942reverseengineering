/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::removeFromCollisionGroup
 * Entry: 007fb604
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::removeFromCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::StaticResponsePhysics::removeFromCollisionGroup
          (StaticResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) & ~param_1;
  return;
}


