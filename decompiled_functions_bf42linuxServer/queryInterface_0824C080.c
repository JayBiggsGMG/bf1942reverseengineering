// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0824C080


/* dice::ref2::world::ObjTemplVehicleModule::queryInterface(unsigned int) const */

ObjTemplVehicleModule * __thiscall
dice::ref2::world::ObjTemplVehicleModule::queryInterface(ObjTemplVehicleModule *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IClassServer)) {
    this = (ObjTemplVehicleModule *)((param_1 != IID_IModule) - 1 & (uint)this);
  }
  return this;
}

