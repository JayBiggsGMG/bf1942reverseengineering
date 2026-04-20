// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081C0970


/* dice::ref2::world::ObjTemplBaseModule::queryInterface(unsigned int) const */

ObjTemplBaseModule * __thiscall
dice::ref2::world::ObjTemplBaseModule::queryInterface(ObjTemplBaseModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplBaseModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

