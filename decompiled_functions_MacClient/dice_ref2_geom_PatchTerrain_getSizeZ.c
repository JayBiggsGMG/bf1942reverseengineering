/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getSizeZ
 * Entry: 002e6028
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getSizeZ() const */

double __thiscall dice::ref2::geom::PatchTerrain::getSizeZ(PatchTerrain *this)

{
  return (double)(float)((double)CONCAT44(0x43300000,*(undefined4 *)(this + 0xbc)) -
                        4503599627370496.0);
}


