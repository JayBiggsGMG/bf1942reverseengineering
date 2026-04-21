/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setForwardSpeed
 * Entry: 00824bdc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setForwardSpeed(int, float, float) */

void dice::ref2::world::BFSoldierTemplate::setForwardSpeed(int param_1,float param_2,float param_3)

{
  *(float *)(&directionalSpeed + param_1 * 8) = param_2;
  *(float *)(&DAT_008fba4c + param_1 * 8) = param_3;
  return;
}


