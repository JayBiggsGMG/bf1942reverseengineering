// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082590B0


/* dice::ref2::world::BasicPhysicsSystem::queryInterface(unsigned int) const */

BasicPhysicsSystem * __thiscall
dice::ref2::world::BasicPhysicsSystem::queryInterface(BasicPhysicsSystem *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (BasicPhysicsSystem *)((param_1 != IID_IPhysicsSystem) - 1 & (uint)this);
  }
  return this;
}

