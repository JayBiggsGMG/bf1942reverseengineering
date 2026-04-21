/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::setHitPoints
 * Entry: 00533ee4
 * Naming: semantic
 */


/* dice::ref2::world::Armor::setHitPoints(float) */

void __thiscall dice::ref2::world::Armor::setHitPoints(Armor *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)param_1;
  if ((this[0x12a] != (Armor)0x0) || (this[0x110] != (Armor)0x1)) {
    if (dVar1 <= 0.0010000000474974513) {
      dVar1 = 0.0;
    }
    status(this,(float)dVar1);
    *(float *)(this + 0x38) = (float)dVar1;
    if ((double)*(float *)(this + 0x3c) < dVar1) {
      *(float *)(this + 0x3c) = (float)dVar1;
    }
  }
  return;
}


