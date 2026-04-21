// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08240EB0


/* dice::ref2::world::ObjTemplPortalModule::queryInterface(unsigned int) const */

ObjTemplPortalModule * __thiscall
dice::ref2::world::ObjTemplPortalModule::queryInterface(ObjTemplPortalModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplPortalModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

