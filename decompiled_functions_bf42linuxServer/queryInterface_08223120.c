// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08223120


/* dice::ref2::world::ObjTemplLodModule::queryInterface(unsigned int) const */

ObjTemplLodModule * __thiscall
dice::ref2::world::ObjTemplLodModule::queryInterface(ObjTemplLodModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplLodModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

