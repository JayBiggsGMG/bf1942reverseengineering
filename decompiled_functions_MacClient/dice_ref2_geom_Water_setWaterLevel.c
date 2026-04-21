/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::setWaterLevel
 * Entry: 002ce044
 * Naming: semantic
 */


/* dice::ref2::geom::Water::setWaterLevel(float) */

void __thiscall dice::ref2::geom::Water::setWaterLevel(Water *this,float param_1)

{
  *(float *)(this + 0x3c) = param_1;
  *(int *)(this + 0x40) = (int)(param_1 / Base::mYScale);
  return;
}


