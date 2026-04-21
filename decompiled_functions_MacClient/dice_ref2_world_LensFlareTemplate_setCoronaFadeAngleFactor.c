/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaFadeAngleFactor
 * Entry: 000c29d8
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaFadeAngleFactor(float, int) */

void dice::ref2::world::LensFlareTemplate::setCoronaFadeAngleFactor(float param_1,int param_2)

{
  int in_r5;
  
  if (in_r5 < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x18c) <= in_r5) {
    return;
  }
  *(float *)(*(int *)(*(int *)(param_2 + 0x178) + (in_r5 + *(int *)(param_2 + 0x184)) * 4) + 0x7c) =
       param_1;
  return;
}


