// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081DDED0


/* dice::ref2::world::ObjectTemplateManager::queryInterface(unsigned int) const */

ObjectTemplateManager * __thiscall
dice::ref2::world::ObjectTemplateManager::queryInterface(ObjectTemplateManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ObjectTemplateManager *)((param_1 != IID_IObjectTemplateManager) - 1 & (uint)this);
  }
  return this;
}

