/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::updateDeviation
 * Entry: 000eb624
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::updateDeviation(__bool8) */

void dice::ref2::world::FireArms::updateDeviation(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x194) - *(float *)(*(int *)(param_1 + 0x4c) + 0x39c);
  *(float *)(param_1 + 0x194) = fVar1;
  if (fVar1 < 0.0) {
    *(float *)(param_1 + 0x194) = 0.0;
  }
  *(float *)(param_1 + 400) =
       *(float *)(param_1 + 0x198) +
       *(float *)(*(int *)(param_1 + 0x4c) + 0x3a4) + *(float *)(param_1 + 0x194);
  *(float *)(param_1 + 0x198) = 0.0;
  return;
}


