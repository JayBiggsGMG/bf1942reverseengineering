/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::calcNewQuality
 * Entry: 002cbc94
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::calcNewQuality(float, int) */

double dice::ref2::geom::RoamTerrain::calcNewQuality(float param_1,int param_2)

{
  uint in_r5;
  double dVar1;
  
  if (DAT_009bfed8 == '\0') {
    DAT_009bfed8 = '\x01';
  }
  dVar1 = (double)((param_1 +
                   (param_1 *
                   (float)((double)CONCAT44(0x43300000,in_r5 ^ 0x80000000) - 4503601774854144.0)) /
                   (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x360) ^ 0x80000000) -
                          4503601774854144.0)) * 0.5);
  if (dVar1 < (double)*(float *)(param_2 + 0x380)) {
    dVar1 = (double)*(float *)(param_2 + 0x380);
  }
  return dVar1;
}


