/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::handleUpdate
 * Entry: 000eedfc
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::handleUpdate(float, unsigned int) */

void dice::ref2::world::FireArmsBundle::handleUpdate(float param_1,uint param_2)

{
  ulonglong in_r5;
  
  if ((in_r5 & 4) == 0) {
    if (0.0 < *(float *)(param_2 + 0x110)) {
      *(float *)(param_2 + 0x110) = *(float *)(param_2 + 0x110) - param_1;
    }
    if (0.0 < *(float *)(param_2 + 0x114)) {
      *(float *)(param_2 + 0x114) = *(float *)(param_2 + 0x114) - param_1;
    }
  }
  return;
}


