/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaRot
 * Entry: 000c2910
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaRot(float, int) */

void dice::ref2::world::LensFlareTemplate::setCoronaRot(float param_1,int param_2)

{
  int in_r5;
  
  if (in_r5 < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x18c) <= in_r5) {
    return;
  }
  *(float *)(*(int *)(*(int *)(param_2 + 0x178) + (in_r5 + *(int *)(param_2 + 0x184)) * 4) + 0x74) =
       param_1;
  return;
}


