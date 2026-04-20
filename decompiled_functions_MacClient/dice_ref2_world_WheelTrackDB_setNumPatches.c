/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::setNumPatches
 * Entry: 000c1cb8
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::setNumPatches(unsigned int) */

void dice::ref2::world::WheelTrackDB::setNumPatches(uint param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  }
  return;
}


