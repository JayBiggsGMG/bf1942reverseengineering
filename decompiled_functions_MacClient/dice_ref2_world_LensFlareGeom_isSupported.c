/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::isSupported
 * Entry: 0008e388
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::isSupported(dice::ref2::geom::IRenderContext*) */

ulonglong __thiscall
dice::ref2::world::LensFlareGeom::isSupported(LensFlareGeom *this,IRenderContext *param_1)

{
  return (ulonglong)(LZCOUNT(param_1) << 0x20) >> 0x25;
}


