/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::VisualModule::release
 * Entry: 0087c1fc
 * Naming: semantic
 */


/* dice::ref2::fx::VisualModule::release() */

longlong __thiscall dice::ref2::fx::VisualModule::release(VisualModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


