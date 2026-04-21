/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::changeOfsCloudDist
 * Entry: 003568cc
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::changeOfsCloudDist(float) */

void __thiscall dice::ref2::fx::Sky::changeOfsCloudDist(Sky *this,float param_1)

{
  *(float *)(this + 0x20) = param_1;
  updateCloudPos(this);
  return;
}


