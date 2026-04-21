/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShader::addRef
 * Entry: 00875b84
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShader::addRef() */

longlong __thiscall dice::ref2::geom::PatchShader::addRef(PatchShader *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


