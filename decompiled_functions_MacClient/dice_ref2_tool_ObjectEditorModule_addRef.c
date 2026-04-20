/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditorModule::addRef
 * Entry: 0083783c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditorModule::addRef() */

longlong __thiscall dice::ref2::tool::ObjectEditorModule::addRef(ObjectEditorModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


