/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplLodModule::addRef
 * Entry: 0080f5c0
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplLodModule::addRef() */

longlong __thiscall dice::ref2::world::ObjTemplLodModule::addRef(ObjTemplLodModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


