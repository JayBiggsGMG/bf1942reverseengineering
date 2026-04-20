// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082653F0


/* dice::ref2::world::ResponsePhysicsManager::queryInterface(unsigned int) const */

ResponsePhysicsManager * __thiscall
dice::ref2::world::ResponsePhysicsManager::queryInterface(ResponsePhysicsManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ResponsePhysicsManager *)((param_1 != IID_IResponsePhysicsManager) - 1 & (uint)this);
  }
  return this;
}

