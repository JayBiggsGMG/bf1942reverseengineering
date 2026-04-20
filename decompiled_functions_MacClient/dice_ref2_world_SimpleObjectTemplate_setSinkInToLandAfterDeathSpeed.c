/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::setSinkInToLandAfterDeathSpeed
 * Entry: 0019c45c
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::setSinkInToLandAfterDeathSpeed(float) */

void dice::ref2::world::SimpleObjectTemplate::setSinkInToLandAfterDeathSpeed(float param_1)

{
  int in_r3;
  
  *(float *)(in_r3 + 0xfc) = 10.0;
  *(float *)(in_r3 + 0x104) = 8.0;
  *(undefined1 *)(in_r3 + 0x100) = 1;
  return;
}


