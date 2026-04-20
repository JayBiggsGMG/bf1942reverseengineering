// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08444050


/* dice::ref2::io::ResourceModule::queryInterface(unsigned int) const */

ResourceModule * __thiscall
dice::ref2::io::ResourceModule::queryInterface(ResourceModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ResourceModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

