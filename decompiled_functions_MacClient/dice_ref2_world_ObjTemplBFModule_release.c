/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBFModule::release
 * Entry: 00821be0
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBFModule::release() */

undefined8 __thiscall dice::ref2::world::ObjTemplBFModule::release(ObjTemplBFModule *this)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = AutoInit<int,1>::operator--((AutoInit<int,1> *)(this + 4));
  iVar2 = AutoInit::operator_cast_to_int((AutoInit *)(this + 4));
  if (iVar2 == 0) {
    operator_delete(this);
  }
  return uVar1;
}


