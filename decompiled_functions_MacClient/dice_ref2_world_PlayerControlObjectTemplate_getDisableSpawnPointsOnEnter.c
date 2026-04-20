/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::getDisableSpawnPointsOnEnter
 * Entry: 0082428c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::getDisableSpawnPointsOnEnter() */

double __thiscall
dice::ref2::world::PlayerControlObjectTemplate::getDisableSpawnPointsOnEnter
          (PlayerControlObjectTemplate *this)

{
  return (double)(float)((double)CONCAT44(0x43300000,(uint)(byte)this[0x2a8]) - 4503599627370496.0);
}


