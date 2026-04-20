/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setCameraShakeFactor
 * Entry: 00824c64
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setCameraShakeFactor(float) */

void dice::ref2::world::BFSoldierTemplate::setCameraShakeFactor(float param_1)

{
  cameraShakeFactor = param_1;
  if (1.0 < param_1) {
    cameraShakeFactor = 1.0;
  }
  if (cameraShakeFactor < -1.0) {
    cameraShakeFactor = -1.0;
  }
  return;
}


