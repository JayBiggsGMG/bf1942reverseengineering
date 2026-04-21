/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::isSupported
 * Entry: 003228e8
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::isSupported(dice::ref2::geom::IRenderContext*) */

ulonglong __thiscall
dice::ref2::geom::SimpleGeom::isSupported(SimpleGeom *this,IRenderContext *param_1)

{
  return (ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25;
}


