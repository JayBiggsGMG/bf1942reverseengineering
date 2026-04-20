// Original: addToCollisionGroup
// Cleaned: addToCollisionGroup
// Address: 0x0825F0D0


/* dice::ref2::world::PointResponsePhysics::addToCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::PointResponsePhysics::addToCollisionGroup
          (PointResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_1;
  return;
}

