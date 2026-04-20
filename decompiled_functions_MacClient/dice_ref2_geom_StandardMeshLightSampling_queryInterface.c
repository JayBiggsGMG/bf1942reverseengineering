/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshLightSampling::queryInterface
 * Entry: 008727bc
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshLightSampling::queryInterface(unsigned int) const */

StandardMeshLightSampling * __thiscall
dice::ref2::geom::StandardMeshLightSampling::queryInterface
          (StandardMeshLightSampling *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xb19ec2fc)) {
    this = (StandardMeshLightSampling *)0x0;
  }
  return this;
}


