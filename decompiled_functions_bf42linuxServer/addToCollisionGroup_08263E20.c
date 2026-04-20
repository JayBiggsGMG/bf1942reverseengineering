// Original: addToCollisionGroup
// Cleaned: addToCollisionGroup
// Address: 0x08263E20


/* dice::ref2::world::ResponsePhysics::addToCollisionGroup(unsigned int) */

void __thiscall
dice::ref2::world::ResponsePhysics::addToCollisionGroup(ResponsePhysics *this,uint param_1)

{
  *(uint *)(this + 0xb8) = *(uint *)(this + 0xb8) | param_1;
  return;
}

