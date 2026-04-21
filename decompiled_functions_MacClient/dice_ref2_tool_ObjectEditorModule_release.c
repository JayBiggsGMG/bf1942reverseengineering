/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditorModule::release
 * Entry: 00837850
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditorModule::release() */

longlong __thiscall dice::ref2::tool::ObjectEditorModule::release(ObjectEditorModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


