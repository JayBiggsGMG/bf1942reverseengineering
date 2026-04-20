// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x082BC630


/* dice::ref2::world::ObjTemplBFModule::queryInterface(unsigned int) const */

ObjTemplBFModule * __thiscall
dice::ref2::world::ObjTemplBFModule::queryInterface(ObjTemplBFModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplBFModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

