// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081AA300


/* dice::ref2::world::ObjectManager::queryInterface(unsigned int) const */

ObjectManager * __thiscall
dice::ref2::world::ObjectManager::queryInterface(ObjectManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IObjectManager)) {
    this = (ObjectManager *)((param_1 != IID_IObjectManagerForImpl) - 1 & (uint)this);
  }
  return this;
}

