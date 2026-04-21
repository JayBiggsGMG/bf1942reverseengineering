// Original: release
// Cleaned: release
// Address: 0x0824C050


/* dice::ref2::world::ObjTemplVehicleModule::release() */

int __thiscall dice::ref2::world::ObjTemplVehicleModule::release(ObjTemplVehicleModule *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

