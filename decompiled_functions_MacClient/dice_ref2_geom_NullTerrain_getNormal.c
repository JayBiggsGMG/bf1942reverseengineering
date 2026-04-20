/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullTerrain::getNormal
 * Entry: 00878f74
 * Naming: semantic
 */


/* dice::ref2::geom::NullTerrain::getNormal(float, float, dice::ref2::Vec3&) const */

void dice::ref2::geom::NullTerrain::getNormal(float param_1,float param_2,Vec3 *param_3)

{
  float *in_r6;
  
  *in_r6 = 0.0;
  in_r6[1] = 1.0;
  in_r6[2] = 0.0;
  return;
}


