/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::addRef
 * Entry: 008089b4
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::addRef() */

longlong __thiscall dice::ref2::world::ObjTemplPortalModule::addRef(ObjTemplPortalModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


