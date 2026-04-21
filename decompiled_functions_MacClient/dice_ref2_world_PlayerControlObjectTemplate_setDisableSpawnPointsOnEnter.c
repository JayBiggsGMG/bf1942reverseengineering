/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setDisableSpawnPointsOnEnter
 * Entry: 00824254
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setDisableSpawnPointsOnEnter(float) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setDisableSpawnPointsOnEnter
          (PlayerControlObjectTemplate *this,float param_1)

{
  this[0x2a8] = (PlayerControlObjectTemplate)(param_1 != 0.0);
  return;
}


