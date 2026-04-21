// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08464D00


/* dice::bf::menu::MenuModule::queryInterface(unsigned int) const */

MenuModule * __thiscall dice::bf::menu::MenuModule::queryInterface(MenuModule *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::IID_IClassServer)) {
    this = (MenuModule *)((param_1 != ref2::IID_IModule) - 1 & (uint)this);
  }
  return this;
}

