/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setFlareRot
 * Entry: 000c270c
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setFlareRot(float, int) */

void dice::ref2::world::LensFlareTemplate::setFlareRot(float param_1,int param_2)

{
  int in_r5;
  
  if (in_r5 < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x184) <= in_r5) {
    return;
  }
  *(float *)(*(int *)(*(int *)(param_2 + 0x178) + in_r5 * 4) + 0x74) = param_1;
  return;
}


