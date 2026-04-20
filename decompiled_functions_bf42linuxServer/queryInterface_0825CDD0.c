// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0825CDD0


/* dice::ref2::world::PhysicsNodeManager::queryInterface(unsigned int) const */

PhysicsNodeManager * __thiscall
dice::ref2::world::PhysicsNodeManager::queryInterface(PhysicsNodeManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (PhysicsNodeManager *)((param_1 != IID_IPhysicsNodeManager) - 1 & (uint)this);
  }
  return this;
}

