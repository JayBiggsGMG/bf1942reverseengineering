// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08432230


/* dice::ref2::io::NetworkModule::queryInterface(unsigned int) const */

NetworkModule * __thiscall
dice::ref2::io::NetworkModule::queryInterface(NetworkModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (NetworkModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

