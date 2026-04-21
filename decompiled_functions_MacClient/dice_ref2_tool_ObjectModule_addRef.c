/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectModule::addRef
 * Entry: 008391cc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectModule::addRef() */

longlong __thiscall dice::ref2::tool::ObjectModule::addRef(ObjectModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


