// Original: addRef
// Cleaned: addRef
// Address: 0x0824C040


/* dice::ref2::world::ObjTemplVehicleModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplVehicleModule::addRef(ObjTemplVehicleModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

