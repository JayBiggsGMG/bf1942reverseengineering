/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MathModule::addRef
 * Entry: 00845cb8
 * Naming: semantic
 */


/* dice::ref2::MathModule::addRef() */

longlong __thiscall dice::ref2::MathModule::addRef(MathModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


