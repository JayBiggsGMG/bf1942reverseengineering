/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplVehicleModule::addRef
 * Entry: 008011f4
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplVehicleModule::addRef() */

longlong __thiscall dice::ref2::world::ObjTemplVehicleModule::addRef(ObjTemplVehicleModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


