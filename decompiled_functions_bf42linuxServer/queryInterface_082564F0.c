// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082564F0


/* dice::ref2::world::PhysicsWing::queryInterface(unsigned int) const */

PhysicsWing * __thiscall
dice::ref2::world::PhysicsWing::queryInterface(PhysicsWing *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PhysicsWing *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

