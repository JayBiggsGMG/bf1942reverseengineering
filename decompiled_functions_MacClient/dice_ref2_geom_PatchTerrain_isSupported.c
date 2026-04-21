/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::isSupported
 * Entry: 002e5fe0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::isSupported(dice::ref2::geom::IRenderContext*) */

ulonglong __thiscall
dice::ref2::geom::PatchTerrain::isSupported(PatchTerrain *this,IRenderContext *param_1)

{
  return (ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25;
}


