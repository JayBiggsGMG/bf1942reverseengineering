/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::MyReplaceShaderContext::addRef
 * Entry: 00875ef8
 * Naming: semantic
 */


/* dice::ref2::geom::MyReplaceShaderContext::addRef() */

longlong __thiscall dice::ref2::geom::MyReplaceShaderContext::addRef(MyReplaceShaderContext *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


