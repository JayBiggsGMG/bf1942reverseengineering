/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getRadius
 * Entry: 002e8854
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getRadius() */

double __thiscall dice::ref2::geom::PatchTerrain::getRadius(PatchTerrain *this)

{
  return (double)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(this + 0xbc)) -
                         4503599627370496.0) * 0.5);
}


