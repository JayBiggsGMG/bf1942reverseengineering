// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082349E0


/* dice::ref2::world::ObjTemplNetworkModule::queryInterface(unsigned int) const */

ObjTemplNetworkModule * __thiscall
dice::ref2::world::ObjTemplNetworkModule::queryInterface(ObjTemplNetworkModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplNetworkModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

