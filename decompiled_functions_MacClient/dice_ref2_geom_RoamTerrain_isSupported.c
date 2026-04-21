/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::isSupported
 * Entry: 002c8b98
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::isSupported(dice::ref2::geom::IRenderContext*) */

ulonglong __thiscall
dice::ref2::geom::RoamTerrain::isSupported(RoamTerrain *this,IRenderContext *param_1)

{
  return (ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25;
}


