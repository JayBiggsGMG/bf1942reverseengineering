// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082545C0


/* dice::ref2::world::PhysicsEngine::queryInterface(unsigned int) const */

PhysicsEngine * __thiscall
dice::ref2::world::PhysicsEngine::queryInterface(PhysicsEngine *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PhysicsEngine *)((param_1 != IID_IPhysicsNode) - 1 & (uint)this);
  }
  return this;
}

