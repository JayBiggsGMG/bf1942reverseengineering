// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0807C210


/* dice::bf::Module::queryInterface(unsigned int) const */

Module * __thiscall dice::bf::Module::queryInterface(Module *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::IID_IClassServer)) {
    this = (Module *)((param_1 != ref2::IID_IModule) - 1 & (uint)this);
  }
  return this;
}

