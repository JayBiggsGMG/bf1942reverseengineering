/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::addRef
 * Entry: 0087c34c
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::addRef() */

longlong __thiscall dice::ref2::fx::NewRendFont::addRef(NewRendFont *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


