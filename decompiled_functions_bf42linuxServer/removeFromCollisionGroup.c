// Original: removeFromCollisionGroup
// Cleaned: removeFromCollisionGroup
// Address: 0x0825F0F0


/* dice::ref2::world::PointResponsePhysics::removeFromCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::PointResponsePhysics::removeFromCollisionGroup
          (PointResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) & (param_1 ^ 0xffffffff);
  return;
}

