/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::release
 * Entry: 0085890c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::release() */

longlong __thiscall dice::ref2::geom::PatchTerrainShader::release(PatchTerrainShader *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PatchTerrainShader *)0x0)) {
    ~PatchTerrainShader(this);
    operator_delete(this);
  }
  return lVar1;
}


