/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceModule::addRef
 * Entry: 008472fc
 * Naming: semantic
 */


/* dice::ref2::io::ResourceModule::addRef() */

longlong __thiscall dice::ref2::io::ResourceModule::addRef(ResourceModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


