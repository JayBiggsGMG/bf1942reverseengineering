// Original: removeFromCollisionGroup
// Cleaned: removeFromCollisionGroup
// Address: 0x08263E40


/* dice::ref2::world::ResponsePhysics::removeFromCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::ResponsePhysics::removeFromCollisionGroup(ResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) & (param_1 ^ 0xffffffff);
  return;
}

