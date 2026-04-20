/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Module::addRef
 * Entry: 0083aea0
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Module::addRef() */

longlong __thiscall dice::ref2::rend::Win32Module::addRef(Win32Module *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


