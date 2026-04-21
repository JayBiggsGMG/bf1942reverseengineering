/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::setPatchSize
 * Entry: 000c1c50
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::setPatchSize(float) */

void dice::ref2::world::WheelTrackDB::setPatchSize(float param_1)

{
  int in_r3;
  
  if (*(int **)(in_r3 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(in_r3 + 4) + 0x24))((double)param_1);
  }
  return;
}


