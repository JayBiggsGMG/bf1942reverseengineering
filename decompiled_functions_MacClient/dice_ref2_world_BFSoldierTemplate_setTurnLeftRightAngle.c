/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setTurnLeftRightAngle
 * Entry: 00822ab8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setTurnLeftRightAngle(float, float) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setTurnLeftRightAngle
          (BFSoldierTemplate *this,float param_1,float param_2)

{
  *(float *)(this + 0x1c4) = param_1;
  *(float *)(this + 0x1c8) = param_2;
  return;
}


