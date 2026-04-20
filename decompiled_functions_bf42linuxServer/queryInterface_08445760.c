// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08445760


/* dice::ref2::io::ResourceManager::queryInterface(unsigned int) const */

ResourceManager * __thiscall
dice::ref2::io::ResourceManager::queryInterface(ResourceManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IResourceManager)) {
    this = (ResourceManager *)((uint)(this + 4) & (param_1 != IID_IResourceStats) - 1);
  }
  return this;
}

