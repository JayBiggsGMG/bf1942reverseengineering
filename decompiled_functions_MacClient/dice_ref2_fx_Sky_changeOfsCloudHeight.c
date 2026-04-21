/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::changeOfsCloudHeight
 * Entry: 003568a8
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::changeOfsCloudHeight(float) */

void __thiscall dice::ref2::fx::Sky::changeOfsCloudHeight(Sky *this,float param_1)

{
  *(float *)(this + 0x1c) = param_1;
  updateCloudPos(this);
  return;
}


