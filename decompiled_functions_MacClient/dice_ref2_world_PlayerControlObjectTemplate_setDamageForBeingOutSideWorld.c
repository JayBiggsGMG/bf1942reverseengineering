/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setDamageForBeingOutSideWorld
 * Entry: 008242e8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setDamageForBeingOutSideWorld(float) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setDamageForBeingOutSideWorld
          (PlayerControlObjectTemplate *this,float param_1)

{
  *(float *)(this + 0x1cc) = param_1;
  return;
}


