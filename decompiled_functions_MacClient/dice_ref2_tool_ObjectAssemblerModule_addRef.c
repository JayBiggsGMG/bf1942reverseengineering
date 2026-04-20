/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssemblerModule::addRef
 * Entry: 008386fc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssemblerModule::addRef() */

longlong __thiscall dice::ref2::tool::ObjectAssemblerModule::addRef(ObjectAssemblerModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


