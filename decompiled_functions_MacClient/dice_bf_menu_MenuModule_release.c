/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuModule::release
 * Entry: 008a3fc8
 * Naming: semantic
 */


/* dice::bf::menu::MenuModule::release() */

longlong __thiscall dice::bf::menu::MenuModule::release(MenuModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


