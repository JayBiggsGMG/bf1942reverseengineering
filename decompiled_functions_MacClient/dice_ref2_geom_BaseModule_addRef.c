/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BaseModule::addRef
 * Entry: 00869c40
 * Naming: semantic
 */


/* dice::ref2::geom::BaseModule::addRef() */

longlong __thiscall dice::ref2::geom::BaseModule::addRef(BaseModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


