/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Module::addRef
 * Entry: 008549e8
 * Naming: semantic
 */


/* dice::ref2::io::Module::addRef() */

longlong __thiscall dice::ref2::io::Module::addRef(Module *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


