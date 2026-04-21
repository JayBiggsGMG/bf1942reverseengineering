// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0844AFB0


/* dice::ref2::rend::MiscModule::queryInterface(unsigned int) const */

MiscModule * __thiscall dice::ref2::rend::MiscModule::queryInterface(MiscModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (MiscModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

