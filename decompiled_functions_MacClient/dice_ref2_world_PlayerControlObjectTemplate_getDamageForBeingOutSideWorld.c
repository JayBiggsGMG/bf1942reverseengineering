/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::getDamageForBeingOutSideWorld
 * Entry: 008242f0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::getDamageForBeingOutSideWorld() */

double __thiscall
dice::ref2::world::PlayerControlObjectTemplate::getDamageForBeingOutSideWorld
          (PlayerControlObjectTemplate *this)

{
  return (double)*(float *)(this + 0x1cc);
}


