/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::queryInterface
 * Entry: 00855eb8
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::queryInterface(unsigned int) const */

RoamTerrainLightSampling * __thiscall
dice::ref2::geom::RoamTerrainLightSampling::queryInterface
          (RoamTerrainLightSampling *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xb19ec2fc)) {
    this = (RoamTerrainLightSampling *)0x0;
  }
  return this;
}


