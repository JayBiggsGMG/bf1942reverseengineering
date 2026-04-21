/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::InputDX8Module::addRef
 * Entry: 0084c50c
 * Naming: semantic
 */


/* dice::ref2::io::InputDX8Module::addRef() */

longlong __thiscall dice::ref2::io::InputDX8Module::addRef(InputDX8Module *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


