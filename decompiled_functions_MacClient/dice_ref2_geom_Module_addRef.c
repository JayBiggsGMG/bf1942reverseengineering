/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Module::addRef
 * Entry: 00878c98
 * Naming: semantic
 */


/* dice::ref2::geom::Module::addRef() */

longlong __thiscall dice::ref2::geom::Module::addRef(Module *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


