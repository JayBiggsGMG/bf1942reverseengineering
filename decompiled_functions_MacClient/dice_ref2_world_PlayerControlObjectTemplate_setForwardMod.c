/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setForwardMod
 * Entry: 00824360
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setForwardMod(float) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setForwardMod
          (PlayerControlObjectTemplate *this,float param_1)

{
  *(float *)(this + 700) = param_1;
  return;
}


