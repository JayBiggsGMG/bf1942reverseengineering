// Original: addToCollisionGroup
// Cleaned: addToCollisionGroup
// Address: 0x08266470


/* dice::ref2::world::StaticResponsePhysics::addToCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::StaticResponsePhysics::addToCollisionGroup
          (StaticResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_1;
  return;
}

