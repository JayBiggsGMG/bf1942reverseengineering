/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setPointUpDownAngle
 * Entry: 00822ac4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setPointUpDownAngle(float, float) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setPointUpDownAngle
          (BFSoldierTemplate *this,float param_1,float param_2)

{
  *(float *)(this + 0x1cc) = param_1;
  *(float *)(this + 0x1d0) = param_2;
  return;
}


