/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::getWorldSize
 * Entry: 002c7048
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::getWorldSize() const */

double __thiscall dice::ref2::geom::RoamTerrainTemplate::getWorldSize(RoamTerrainTemplate *this)

{
  return (double)(float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x8c) ^ 0x80000000) -
                        4503601774854144.0);
}


