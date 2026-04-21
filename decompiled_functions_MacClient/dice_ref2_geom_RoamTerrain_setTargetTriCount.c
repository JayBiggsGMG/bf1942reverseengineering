/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setTargetTriCount
 * Entry: 002c7480
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setTargetTriCount(int) */

void __thiscall dice::ref2::geom::RoamTerrain::setTargetTriCount(RoamTerrain *this,int param_1)

{
  if (param_1 < 1) {
    return;
  }
  if (*(int *)(this + 0x364) <= param_1) {
    return;
  }
  *(int *)(this + 0x360) = param_1;
  return;
}


