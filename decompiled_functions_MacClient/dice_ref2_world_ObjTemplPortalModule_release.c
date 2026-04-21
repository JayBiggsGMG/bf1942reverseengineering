/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::release
 * Entry: 008089c8
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::release() */

longlong __thiscall dice::ref2::world::ObjTemplPortalModule::release(ObjTemplPortalModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


