// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x084C1DD0


/* dice::bf::ai::Module::queryInterface(unsigned int) const */

Module * __thiscall dice::bf::ai::Module::queryInterface(Module *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::IID_IClassServer)) {
    this = (Module *)((param_1 != ref2::IID_IModule) - 1 & (uint)this);
  }
  return this;
}

