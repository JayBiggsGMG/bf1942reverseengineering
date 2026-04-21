/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::handleUpdate
 * Entry: 00163ad8
 * Naming: semantic
 */


/* dice::ref2::world::Camera::handleUpdate(float, unsigned int) */

void dice::ref2::world::Camera::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  ulonglong in_r5;
  double dVar2;
  
  dVar2 = (double)param_1;
  if ((in_r5 & 4) == 0) {
    if ((double)*(float *)(param_2 + 0x158) != -1.0) {
      fVar1 = (float)((double)*(float *)(param_2 + 0x158) - dVar2);
      *(float *)(param_2 + 0x158) = fVar1;
      if (fVar1 <= 0.0) {
        resetTempCamera((Camera *)param_2);
      }
    }
    RotationalBundle::handleUpdate((float)dVar2,param_2);
  }
  return;
}


