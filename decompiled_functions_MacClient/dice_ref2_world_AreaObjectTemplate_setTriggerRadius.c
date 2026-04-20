/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObjectTemplate::setTriggerRadius
 * Entry: 000cb0e0
 * Naming: semantic
 */


/* dice::ref2::world::AreaObjectTemplate::setTriggerRadius(float) */

void dice::ref2::world::AreaObjectTemplate::setTriggerRadius(float param_1)

{
  float fVar1;
  int in_r3;
  double dVar2;
  
  dVar2 = (double)_fabs((double)param_1);
  *(float *)(in_r3 + 0x19c) = (float)dVar2;
  fVar1 = (float)dVar2 * 2.0;
  if (*(float *)(in_r3 + 0x1ac) < fVar1) {
    *(float *)(in_r3 + 0x1ac) = fVar1;
  }
  if (fVar1 < *(float *)(in_r3 + 0x1a0)) {
    *(float *)(in_r3 + 0x1a0) = fVar1;
  }
  if (*(float *)(in_r3 + 0x1b0) < fVar1) {
    *(float *)(in_r3 + 0x1b0) = fVar1;
  }
  if (fVar1 < *(float *)(in_r3 + 0x1a4)) {
    *(float *)(in_r3 + 0x1a4) = fVar1;
  }
  if (*(float *)(in_r3 + 0x1b4) < fVar1) {
    *(float *)(in_r3 + 0x1b4) = fVar1;
  }
  if (fVar1 < *(float *)(in_r3 + 0x1a8)) {
    *(float *)(in_r3 + 0x1a8) = fVar1;
  }
  fVar1 = -fVar1;
  *(undefined1 *)(in_r3 + 0x1c0) = 1;
  if (*(float *)(in_r3 + 0x1ac) < fVar1) {
    *(float *)(in_r3 + 0x1ac) = fVar1;
  }
  if (fVar1 < *(float *)(in_r3 + 0x1a0)) {
    *(float *)(in_r3 + 0x1a0) = fVar1;
  }
  if (*(float *)(in_r3 + 0x1b0) < fVar1) {
    *(float *)(in_r3 + 0x1b0) = fVar1;
  }
  if (fVar1 < *(float *)(in_r3 + 0x1a4)) {
    *(float *)(in_r3 + 0x1a4) = fVar1;
  }
  if (*(float *)(in_r3 + 0x1b4) < fVar1) {
    *(float *)(in_r3 + 0x1b4) = fVar1;
  }
  if (fVar1 < *(float *)(in_r3 + 0x1a8)) {
    *(float *)(in_r3 + 0x1a8) = fVar1;
  }
  *(undefined1 *)(in_r3 + 0x1c0) = 1;
  return;
}


