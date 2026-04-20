/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setMaxHitPoints
 * Entry: 00534f90
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setMaxHitPoints(float) */

void __thiscall dice::ref2::world::Armor::setMaxHitPoints(Armor *this,float param_1)

{
  if (128.0 < param_1) {
    param_1 = 128.0;
  }
  *(float *)(this + 0x3c) = param_1;
  return;
}


