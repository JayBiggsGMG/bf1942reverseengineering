/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowContext::addRef
 * Entry: 0087c8f0
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowContext::addRef() */

longlong __thiscall dice::ref2::fx::ShadowContext::addRef(ShadowContext *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


