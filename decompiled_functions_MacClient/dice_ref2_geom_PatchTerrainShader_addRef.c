/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::addRef
 * Entry: 008587a0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::addRef() */

longlong __thiscall dice::ref2::geom::PatchTerrainShader::addRef(PatchTerrainShader *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


