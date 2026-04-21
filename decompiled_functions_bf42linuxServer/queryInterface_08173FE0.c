// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08173FE0


/* dice::bf::BFSpawnSystemModule::queryInterface(unsigned int) const */

BFSpawnSystemModule * __thiscall
dice::bf::BFSpawnSystemModule::queryInterface(BFSpawnSystemModule *this,uint param_1)

{
  if ((param_1 != ref2::IID_IBase) && (param_1 != ref2::IID_IClassServer)) {
    this = (BFSpawnSystemModule *)((param_1 != ref2::IID_IModule) - 1 & (uint)this);
  }
  return this;
}

