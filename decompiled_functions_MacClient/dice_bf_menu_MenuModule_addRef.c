/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuModule::addRef
 * Entry: 008a3fb4
 * Naming: semantic
 */


/* dice::bf::menu::MenuModule::addRef() */

longlong __thiscall dice::bf::menu::MenuModule::addRef(MenuModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


