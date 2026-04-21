/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::setTimeToLiveUnused
 * Entry: 00826fe8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::setTimeToLiveUnused(float) */

void __thiscall
dice::ref2::world::PlayerControlObject::setTimeToLiveUnused(PlayerControlObject *this,float param_1)

{
  *(float *)(this + 0x19c) = param_1;
  *(float *)(this + 0x1a0) = param_1;
  return;
}


