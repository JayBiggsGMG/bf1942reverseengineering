/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::getPassCount
 * Entry: 002ec358
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::getPassCount() */

longlong __thiscall dice::ref2::geom::PatchTerrainShader::getPassCount(PatchTerrainShader *this)

{
  return ((ulonglong)(LZCOUNT(*(undefined4 *)(*(int *)(this + 8) + 0x1cc)) << 0x20) >> 0x25) + 1;
}


