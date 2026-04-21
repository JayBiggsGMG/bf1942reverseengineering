/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::WheelTrackDB::setMaterialSkidMarkExtraWidth
 * Entry: 000c1e44
 * Naming: semantic
 */


/* dice::ref2::world::WheelTrackDB::setMaterialSkidMarkExtraWidth(unsigned int, float) */

void dice::ref2::world::WheelTrackDB::setMaterialSkidMarkExtraWidth(uint param_1,float param_2)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x3c))((double)param_2);
  }
  return;
}


