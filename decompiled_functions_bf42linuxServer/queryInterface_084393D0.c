// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x084393D0


/* dice::ref2::io::ProtocolModule::queryInterface(unsigned int) const */

ProtocolModule * __thiscall
dice::ref2::io::ProtocolModule::queryInterface(ProtocolModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ProtocolModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

