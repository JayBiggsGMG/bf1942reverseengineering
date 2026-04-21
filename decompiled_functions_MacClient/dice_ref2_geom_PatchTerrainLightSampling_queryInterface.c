/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::queryInterface
 * Entry: 00857d4c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::queryInterface(unsigned int) const */

PatchTerrainLightSampling * __thiscall
dice::ref2::geom::PatchTerrainLightSampling::queryInterface
          (PatchTerrainLightSampling *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xb19ec2fc)) {
    this = (PatchTerrainLightSampling *)0x0;
  }
  return this;
}


