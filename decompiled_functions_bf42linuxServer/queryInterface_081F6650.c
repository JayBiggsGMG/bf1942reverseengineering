// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081F6650


/* dice::ref2::world::ObjTemplFxModule::queryInterface(unsigned int) const */

ObjTemplFxModule * __thiscall
dice::ref2::world::ObjTemplFxModule::queryInterface(ObjTemplFxModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplFxModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

