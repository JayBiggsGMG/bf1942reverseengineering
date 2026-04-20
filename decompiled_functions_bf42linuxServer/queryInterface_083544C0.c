// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083544C0


/* dice::ref2::console::Module::queryInterface(unsigned int) const */

Module * __thiscall dice::ref2::console::Module::queryInterface(Module *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (Module *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

