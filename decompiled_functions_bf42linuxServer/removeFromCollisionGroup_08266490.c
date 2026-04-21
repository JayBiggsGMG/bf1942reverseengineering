// Original: removeFromCollisionGroup
// Cleaned: removeFromCollisionGroup
// Address: 0x08266490


/* dice::ref2::world::StaticResponsePhysics::removeFromCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::StaticResponsePhysics::removeFromCollisionGroup
          (StaticResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) & (param_1 ^ 0xffffffff);
  return;
}

