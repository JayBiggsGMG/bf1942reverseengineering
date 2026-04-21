// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08220820


/* dice::ref2::world::LodSelectorTemplateManager::queryInterface(unsigned int) const */

LodSelectorTemplateManager * __thiscall
dice::ref2::world::LodSelectorTemplateManager::queryInterface
          (LodSelectorTemplateManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_ILodSelectorTemplateManager)) {
    this = (LodSelectorTemplateManager *)
           ((uint)(this + 4) & (param_1 != io::IID_IConsoleSaveable) - 1);
  }
  return this;
}

