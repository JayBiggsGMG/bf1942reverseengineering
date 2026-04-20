/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setStrafeSpeed
 * Entry: 00824c10
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setStrafeSpeed(int, float) */

void dice::ref2::world::BFSoldierTemplate::setStrafeSpeed(int param_1,float param_2)

{
  *(float *)(&strafeSpeed + param_1 * 4) = param_2;
  return;
}


