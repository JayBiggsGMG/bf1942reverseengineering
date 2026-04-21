// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08255820


/* dice::ref2::world::PhysicsSpring::queryInterface(unsigned int) const */

PhysicsSpring * __thiscall
dice::ref2::world::PhysicsSpring::queryInterface(PhysicsSpring *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PhysicsSpring *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

