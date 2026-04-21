/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplFxModule::release
 * Entry: 00813500
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplFxModule::release() */

longlong __thiscall dice::ref2::world::ObjTemplFxModule::release(ObjTemplFxModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


