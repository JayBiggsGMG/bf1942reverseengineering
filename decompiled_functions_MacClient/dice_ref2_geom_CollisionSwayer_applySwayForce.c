/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionSwayer::applySwayForce
 * Entry: 0032bc68
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionSwayer::applySwayForce(float, float,
   dice::ref2::geom::SwayerTemplate&) */

void dice::ref2::geom::CollisionSwayer::applySwayForce
               (float param_1,float param_2,SwayerTemplate *param_3)

{
  int *in_r6;
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  *(float *)(param_3 + 0x10) = param_1;
  dVar1 = (double)(**(code **)(*in_r6 + 0x3c))(in_r6);
  *(float *)(param_3 + 0x14) = (float)(dVar2 + dVar1);
  return;
}


