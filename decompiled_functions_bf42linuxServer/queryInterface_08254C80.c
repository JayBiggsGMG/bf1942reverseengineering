// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08254C80


/* dice::ref2::world::PhysicsFloatingBundle::queryInterface(unsigned int) const */

PhysicsFloatingBundle * __thiscall
dice::ref2::world::PhysicsFloatingBundle::queryInterface(PhysicsFloatingBundle *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PhysicsFloatingBundle *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

